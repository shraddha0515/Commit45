/*
 * Problem: Maximum Product Subarray (LeetCode 152)
 * Link: https://leetcode.com/problems/maximum-product-subarray/
 * Concepts: Prefix & Suffix Product, Kadane-like Subarray Logic
 *
 * Approaches:
 * - Brute Force (2 loops): Check all subarrays -> TC: O(N^2), SC: O(1)
 * - Optimal (Prefix & Suffix): Track running product from both ends -> TC: O(N), SC: O(1)
 *
 * Edge Cases & Notes:
 * - Zero in array: Agar pre ya suff 0 ho jaaye, toh next step ke liye 1 reset karo.
 * - Odd negative numbers: Left-to-right ya right-to-left mein se ek side max product degi.
 * - Overflow: pre aur suff ko long long rakho.
 */

#include <bits/stdc++.h>
using namespace std;

// Approach 1: Brute Force (O(N^2) time, O(1) space)
int maxProductBrute(const vector<int>& nums) {
    int n = static_cast<int>(nums.size());
    int ans = INT_MIN;

    for (int i = 0; i < n; i++) {
        long long prod = 1;
        for (int j = i; j < n; j++) {
            prod *= nums[j];
            ans = max(ans, static_cast<int>(prod));
        }
    }
    return ans;
}

// Approach 2: Optimal - Prefix & Suffix Product (O(N) time, O(1) space)
class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        long long pre = 1;
        long long suff = 1;
        int ans = INT_MIN;

        for (int i = 0; i < n; i++) {
            if (pre == 0) pre = 1;
            if (suff == 0) suff = 1;

            pre *= nums[i];
            suff *= nums[n - 1 - i];

            ans = max(ans, static_cast<int>(max(pre, suff)));
        }
        return ans;
    }
};

/*
 * Prefix-Suffix Concept (Intuition):
 * Product mein negative numbers flip karte hain:
 * - Agar negative numbers even hain, toh pura array product best ho sakta hai.
 * - Agar negative numbers odd hain, toh kisi ek negative ko drop karna padega—
 *   jo prefix ya suffix ke kisi hisse mein cut hota hai.
 * - Zero aane par subarray break hota hai, isliye 0 ko 1 se reset karke aage badhte hain.
 */
