/*
 * Problem: LeetCode #125 — Valid Palindrome (494/494 testcases passed, 2 ms)
 * Phase 0, Session 4: std::vector & std::string Power Moves (Avoiding O(N^2) Copy Traps)
 *
 * Bottleneck: Building `clean = clean + c` inside a loop copies the entire string each turn -> O(N^2) TLE for N = 2*10^5.
 * Invariant:  Filter alphanumeric chars in-place with push_back (Amortized O(1)), then converge left/right pointers inward.
 * Complexity: Way 1: Time O(N), Space O(N) | Way 2 (Interview Follow-Up): Time O(N), Space O(1) in-place.
 */

#include <cassert>
#include <cctype>
#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    // Way 1 (Submitted — 494/494 passed): Clean filtered string via Amortized O(1) push_back
    bool isPalindrome(string s) {
        string clean;
        for (char c : s) {
            if (isalnum(static_cast<unsigned char>(c))) {
                clean.push_back(static_cast<char>(tolower(static_cast<unsigned char>(c))));
            }
        }
        int left = 0;
        int right = static_cast<int>(clean.size()) - 1;
        while (left < right) {
            if (clean[left] != clean[right]) {
                return false;
            }
            left++;
            right--;
        }
        return true;
    }

    // Way 2 (O(1) Extra-Space Interview Follow-Up): Skip non-alphanumeric chars directly on `s`
    bool isPalindromeO1Space(const string& s) {
        int left = 0;
        int right = static_cast<int>(s.size()) - 1;
        while (left < right) {
            while (left < right && !isalnum(static_cast<unsigned char>(s[left]))) left++;
            while (left < right && !isalnum(static_cast<unsigned char>(s[right]))) right--;
            if (tolower(static_cast<unsigned char>(s[left])) !=
                tolower(static_cast<unsigned char>(s[right]))) {
                return false;
            }
            left++;
            right--;
        }
        return true;
    }
};

int main() {
    Solution sol;
    assert(sol.isPalindrome("A man, a plan, a canal: Panama") == true);
    assert(sol.isPalindrome("race a car") == false);
    assert(sol.isPalindrome("   ") == true);
    assert(sol.isPalindromeO1Space("A man, a plan, a canal: Panama") == true);
    cout << "All Session 4 assertions ready!\n";
    return 0;
}
