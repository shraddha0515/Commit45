/*
 * Problem: Majority Element-I (LeetCode 169)
 * Link: https://leetcode.com/problems/majority-element/
 * Concepts: Frequency Map, Boyer-Moore Voting Algorithm
 *
 * Approaches:
 * - Better (HashMap): Count frequencies in unordered_map -> TC: O(N), SC: O(N)
 * - Optimal (Moore's Voting): Cancel out pairs -> TC: O(N), SC: O(1)
 *
 * Edge Cases & Notes:
 * - If majority element is NOT guaranteed, run a second pass to verify count > n / 2.
 */

#include <bits/stdc++.h>
using namespace std;

// Approach 1: Better (Hashing)
int majorityHashMap(vector<int>& nums) {
        unordered_map<int, int> freq;
        int n = nums.size();

        for(int x : nums){
            freq[x]++;
            if(freq[x] > n/2){
                return x;
            }
        }
        return -1;
    }



// Approach 2: Optimal (Boyer-Moore Voting)
class Solution {
public:
    int majorityMoore(vector<int>& nums) {
        int candidate = 0;
        int count = 0;
        for(int x : nums){
            if(count == 0){
                candidate = x;
            }
            count += (x==candidate)? 1 : -1;
        }

        // Optional verification (uncomment if majority is not guaranteed):
        // int verify = 0;
        // for (int x : nums) {
        //     if (x == candidate) verify++;
        // }
        // return (verify > static_cast<int>(nums.size()) / 2) ? candidate : -1;
        return candidate;
    }
};



/*
 * Boyer-Moore Concept (Intuition):
 * Socho ek election/voting hall mein alag-alag parties ke log baithe hain,
 * aur ek party ke paas strict majority (n/2 se zyada votes) hai.
 * Agar 1 majority member aur 1 non-majority member aapas mein cancel
 * (pair out) ho jaayein, toh bhi majority party ke log bache rahenge.
 * Isliye har element ka count store karne ki zaroorat nahi — sirf ek
 * candidate aur ek count (balance) rakho.
 */
