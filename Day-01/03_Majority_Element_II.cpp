/*
 * Problem: Majority Element-II (LeetCode 229)
 * Link: https://leetcode.com/problems/majority-element-ii/
 * Concepts: Frequency Map, Extended Boyer-Moore Voting Algorithm
 *
 * Approaches:
 * - Better (HashMap): Count frequencies -> TC: O(N), SC: O(N)
 * - Optimal (Extended Moore's Voting): At most 2 elements > n/3 -> TC: O(N), SC: O(1)
 *
 * Edge Cases & Notes:
 * - At most floor(n/3) ke hisaab se max 2 candidates ho sakte hain.
 * - Verification pass zaroori hai kyunki candidates hamesha valid majority nahi hote.
 * - Agar cand1 == cand2 ho jaaye (jaise 0 se init karne par), toh duplicate push se bachne ke liye check rakho.
 */

#include <bits/stdc++.h>
using namespace std;

// Approach 1: Better (Hashing)
vector<int> majorityElementTwoHashMap(const vector<int>& nums) {
    unordered_map<int, int> freq;
    int n = static_cast<int>(nums.size());

    for (int x : nums) {
        freq[x]++;
    }

    vector<int> ans;
    for (const auto& it : freq) {
        if (it.second > n / 3) {
            ans.push_back(it.first);
        }
    }
    return ans;
}

// Approach 2: Optimal (Extended Boyer-Moore Voting)
class Solution {
public:
    vector<int> majorityElementTwo(const vector<int>& nums) {
        int cand1 = 0, cand2 = 0;
        int cnt1 = 0, cnt2 = 0;

        for (int x : nums) {
            if (x == cand1) {
                cnt1++;
            } else if (x == cand2) {
                cnt2++;
            } else if (cnt1 == 0) {
                cand1 = x;
                cnt1 = 1;
            } else if (cnt2 == 0) {
                cand2 = x;
                cnt2 = 1;
            } else {
                cnt1--;
                cnt2--;
            }
        }

        // Verification pass
        cnt1 = 0;
        cnt2 = 0;
        for (int x : nums) {
            if (x == cand1) cnt1++;
            else if (x == cand2) cnt2++;
        }

        int n = static_cast<int>(nums.size());
        vector<int> ans;
        if (cnt1 > n / 3) ans.push_back(cand1);
        if (cnt2 > n / 3 && cand2 != cand1) ans.push_back(cand2);

        return ans;
    }
};

/*
 * Extended Boyer-Moore Concept (Intuition):
 * Jaise n/2 majority mein max 1 element hota hai, waise hi n/3 se zyada
 * occurrences wale max 2 elements ho sakte hain.
 * Isliye 2 candidates (cand1, cand2) aur unke counters rakhte hain;
 * jab naya element kisi se match na kare aur dono counters > 0 hon,
 * toh teeno ka ek-ek vote cancel kar dete hain.
 */
