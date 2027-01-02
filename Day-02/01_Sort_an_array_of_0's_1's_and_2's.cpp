/*
 * Problem: Sort Colors / Sort an array of 0s, 1s, and 2s (LeetCode 75)
 * Link: https://leetcode.com/problems/sort-colors/
 * Concepts: Counting, Two/Three Pointers, Dutch National Flag Algorithm
 *
 * Approaches:
 * - Brute Force (Built-in Sort): Sort the array -> TC: O(N log N), SC: O(1)
 * - Better (Counting): Count 0s, 1s, 2s and overwrite -> TC: O(2N), SC: O(1)
 * - Optimal (Dutch National Flag): 3 pointers (low, mid, high) -> TC: O(N), SC: O(1)
 *
 * Edge Cases & Notes:
 * - Already sorted array or single element: Works directly.
 * - Array containing only one type (e.g., all 0s or all 2s): Handles cleanly.
 */

#include <bits/stdc++.h>
using namespace std;

// Approach 1: Brute Force - Built-in Sort (O(N log N) time, O(1) space)
void sortZeroOneTwoBrute(vector<int>& nums) {
    sort(nums.begin(), nums.end());
}

// Approach 2: Better - Counting 0s, 1s, and 2s (O(2N) time, O(1) space)
void sortZeroOneTwoBetter(vector<int>& nums) {
    int cnt0 = 0, cnt1 = 0, cnt2 = 0;

    for (int num : nums) {
        if (num == 0) {
            cnt0++;
        } else if (num == 1) {
            cnt1++;
        } else {
            cnt2++;
        }
    }

    int index = 0;
    for (int i = 0; i < cnt0; i++) nums[index++] = 0;
    for (int i = 0; i < cnt1; i++) nums[index++] = 1;
    for (int i = 0; i < cnt2; i++) nums[index++] = 2;
}

// Approach 3: Optimal - Dutch National Flag Algorithm (O(N) time, O(1) space)
class Solution {
public:
    void sortZeroOneTwo(vector<int>& nums) {
        int low = 0, mid = 0;
        int high = static_cast<int>(nums.size()) - 1;

        while (mid <= high) {
            if (nums[mid] == 0) {
                swap(nums[low], nums[mid]);
                low++;
                mid++;
            } else if (nums[mid] == 1) {
                mid++;
            } else {
                swap(nums[mid], nums[high]);
                high--;
            }
        }
    }
};

/*
 * Dutch National Flag Concept (Intuition):
 * 3 pointers use karke array ko 4 parts mein divide karte hain:
 * - [0 ... low-1]       -> sab 0s (sorted)
 * - [low ... mid-1]     -> sab 1s (sorted)
 * - [mid ... high]      -> unsorted region (yahan hum check karte hain)
 * - [high+1 ... n-1]    -> sab 2s (sorted)
 *
 * Jab nums[mid] == 0 ho, toh low ke saath swap karke dono low aur mid badhao.
 * Jab nums[mid] == 1 ho, toh woh sahi jagah hai, bas mid badhao.
 * Jab nums[mid] == 2 ho, toh high ke saath swap karke sirf high ghatayo
 * (kyunki high se aaya hua element abhi check nahi hua hai).
 */
