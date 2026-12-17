/*
 * Problem: LeetCode #121 — Best Time to Buy and Sell Stock
 * Phase 0, Session 1: Big-O Mastery & 10^8 Constraint Decoding
 *
 * Bottleneck: Naive O(N^2) nested loop checks all (buy, sell) pairs -> 10^10 ops for N = 10^5 (TLE).
 * Invariant:  Walking left-to-right, `minprice` always holds the minimum price in prices[0..i].
 * Complexity: Time O(N) — single pass | Space O(1) — constant extra variables.
 */

#include <cassert>
#include <iostream>
#include <vector>
using namespace std;

// Raw-array version (hand-coded in Session 1)
int maxProfitArray(const int prices[], int n) {
    int minprice = prices[0], maxprofit = 0;
    for (int i = 1; i < n; i++) {
        if (minprice > prices[i]) {
            minprice = prices[i];
        }
        int todayprofit = prices[i] - minprice;
        if (todayprofit > maxprofit) {
            maxprofit = todayprofit;
        }
    }
    return maxprofit;
}

// LeetCode submission version (std::vector)
class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = static_cast<int>(prices.size());
        int minprice = prices[0], maxprofit = 0;
        for (int i = 1; i < n; i++) {
            if (minprice > prices[i]) {
                minprice = prices[i];
            }
            int todayprofit = prices[i] - minprice;
            if (todayprofit > maxprofit) {
                maxprofit = todayprofit;
            }
        }
        return maxprofit;
    }
};

int main() {
    // 1. Standard case
    int p1[] = {7, 1, 5, 3, 6, 4};
    assert(maxProfitArray(p1, 6) == 5);

    // 2. Strictly decreasing prices (no profit possible -> must return 0)
    int p2[] = {7, 6, 4, 3, 1};
    assert(maxProfitArray(p2, 5) == 0);

    // 3. Single-element edge case (n = 1)
    int p3[] = {10};
    assert(maxProfitArray(p3, 1) == 0);

    cout << "All Session 1 edge-case assertions PASSED!\n";
    return 0;
}
