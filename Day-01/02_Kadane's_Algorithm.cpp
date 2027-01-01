/*
 * Problem: Maximum Subarray Sum / Kadane's Algorithm (LeetCode 53)
 * Link: https://leetcode.com/problems/maximum-subarray/
 * Concepts: Subarray Sums, Kadane's Algorithm
 *
 * Approaches:
 * - Brute Force (2 loops): Check all subarrays -> TC: O(N^2), SC: O(1)
 * - Optimal (Kadane's): Reset running sum when < 0 -> TC: O(N), SC: O(1)
 *
 * Edge Cases & Notes:
 * - All negative numbers: maxSum ko INT_MIN se start karo (0 se nahi).
 * - Single element array: Works directly.
 */

#include <bits/stdc++.h>
using namespace std;

// Approach 1: Brute Force (O(N^2) time, O(1) space)
int maxSubArrayBrute(vector<int>& nums) {
    int n = static_cast<int>(nums.size());
    int maxSum = INT_MIN;

    for (int i = 0; i < n; i++) {
        int currentSum = 0;
        for (int j = i; j < n; j++) {
            currentSum += nums[j];
            maxSum = max(maxSum, currentSum);
        }
    }
    return maxSum;
}

// Approach 2: Optimal - Kadane's Algorithm (O(N) time, O(1) space)
class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int maxSum = INT_MIN;
        int currentSum = 0;

        for (int num : nums) {
            currentSum += num;
            maxSum = max(currentSum, maxSum);
            if (currentSum < 0) {
                currentSum = 0;
            }
        }
        return maxSum;
    }
};

/*
 * Kadane's Concept (Intuition):
 * Agar kisi subarray ka running sum negative ho jaata hai, toh woh aage
 * ke elements ka sum badhane ke bajay kam karega (bojh banega).
 * Isliye currentSum < 0 hote hi usko 0 karke naya subarray start karte hain.
 */
