/*
 * Problem: LeetCode #283 — Move Zeroes (0 ms, Beats 100%)
 * Phase 0, Session 2: Space Complexity, Pass-by-Reference (&) & Two-Pointer Invariants
 *
 * Bottleneck: Creating a backup vector costs O(N) extra space (forbidden); shifting elements on every zero costs O(N^2) time.
 * Invariant:  `pos` always points to the next index waiting for a non-zero element; all elements in nums[0..pos-1] are non-zero in original order.
 * Complexity: Time O(N) — single pass | Space O(1) — in-place via vector<int>& reference (zero array copies).
 */

#include <cassert>
#include <iostream>
#include <utility>
#include <vector>
using namespace std;

class Solution {
public:
    // Way 1 (Submitted — 0 ms, Beats 100%): Single-Pass In-Place Swap
    void moveZeroes(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        int pos = 0;
        for (int i = 0; i < n; i++) {
            if (nums[i] != 0) {
                swap(nums[pos], nums[i]);
                pos++;
            }
        }
    }

    // Way 2 (Alternative O(N) Two-Pass): Overwrite non-zeroes forward, then zero-fill [pos..n-1]
    void moveZeroesTwoPass(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        int pos = 0;
        for (int i = 0; i < n; i++) {
            if (nums[i] != 0) {
                nums[pos] = nums[i];
                pos++;
            }
        }
        for (int i = pos; i < n; i++) {
            nums[i] = 0;
        }
    }
};

int main() {
    Solution sol;

    vector<int> v1 = {0, 1, 0, 3, 12};
    sol.moveZeroes(v1);
    assert((v1 == vector<int>{1, 3, 12, 0, 0}));

    vector<int> v2 = {0};
    sol.moveZeroes(v2);
    assert((v2 == vector<int>{0}));

    vector<int> v3 = {5, 8};
    sol.moveZeroes(v3);
    assert((v3 == vector<int>{5, 8}));

    cout << "All Session 2 edge-case assertions ready!\n";
    return 0;
}
