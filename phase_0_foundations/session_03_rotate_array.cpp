/*
 * Problem: LeetCode #189 — Rotate Array [Medium] (0 ms)
 * Phase 0, Session 3: Call-Stack Space, Amortized O(1), Modulo (%) & In-Place Block Swap
 *
 * Bottleneck: Shifting right 1 step `k` times costs O(N * K) -> TLE for N, K = 10^5; extra temp array costs O(N) space.
 * Invariant:  Viewing array as [Block A | Block B] where |B| = k % n, reversing all -> [B^R | A^R], then reversing each block restores [B | A] in-place.
 * Complexity: Time O(N) — each element swapped at most twice | Space O(1) — in-place reversals.
 */

#include <algorithm>
#include <cassert>
#include <iostream>
#include <utility>
#include <vector>
using namespace std;

class Solution {
private:
    // Manual Two-Pointer Reverse on inclusive indices [left, right] (for no-STL interview follow-ups)
    void reverseRange(vector<int>& nums, int left, int right) {
        while (left < right) {
            swap(nums[left], nums[right]);
            left++;
            right--;
        }
    }

public:
    // Way 1 (Submitted — 0 ms): Clean C++ STL std::reverse using half-open [first, last) iterators
    void rotate(vector<int>& nums, int k) {
        int n = static_cast<int>(nums.size());
        k = k % n;
        reverse(nums.begin(), nums.end());
        reverse(nums.begin(), nums.begin() + k);
        reverse(nums.begin() + k, nums.end());
    }

    // Way 2: From-scratch two-pointer reversal on inclusive [left, right] indices
    void rotateManual(vector<int>& nums, int k) {
        int n = static_cast<int>(nums.size());
        k = k % n;
        reverseRange(nums, 0, n - 1);
        reverseRange(nums, 0, k - 1);
        reverseRange(nums, k, n - 1);
    }
};

int main() {
    Solution sol;

    vector<int> v1 = {1, 2, 3, 4, 5, 6, 7};
    sol.rotate(v1, 3);
    assert((v1 == vector<int>{5, 6, 7, 1, 2, 3, 4}));

    // Edge case: k > n (wrap-around modulo shield)
    vector<int> v2 = {10, 20};
    sol.rotateManual(v2, 5);
    assert((v2 == vector<int>{20, 10}));

    cout << "All Session 3 assertions ready!\n";
    return 0;
}
