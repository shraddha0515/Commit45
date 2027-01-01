/*
Concepts: Frequency Map, Moore's Voting Algorithm
*/

// Approach-1 : HashMap / unordered_map -> O(N) time, O(N) space


#include <bits/stdc++.h>
using namespace std;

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


// Approach-2 : Boyer-Moore's Voting  -> O(N) time, O(1) space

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
        return candidate;
    }
};

/*
Socho ek election/voting hall mein alag-alag parties ke log baithe hain, aur ek party ke paas strict majority (n/2 se zyada votes) hai.

Agar 1 majority member aur 1 non-majority member aapas mein cancel (pair out) ho jaayein, toh bhi majority party ke log bache rahenge.

Isliye aapko har element ka count store karne ki zaroorat nahi — sirf ek candidate aur ek count (balance) rakho.
*/
