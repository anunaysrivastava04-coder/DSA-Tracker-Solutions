/*
 * Problem: 179. Largest Number
 * Source: LeetCode
 * URL: https://leetcode.com/problems/largest-number/
 * Difficulty: Medium
 * Language: C++
 * Solved on: 30 Nov 2026
 * Solved at: 11:44:58 PM (UTC+05:30)
 * Solved at (UTC): 2026-11-30 18:14:58 UTC
 * Created by Anunay Srivastava
 * Synced by: DSA Tracker
 */

public:
    string largestNumber(vector<int>& nums) {
        vector<string> array;
        for (int num : nums) {
            array.push_back(to_string(num));
        }
        sort(array.begin(), array.end(), [](const string &a, const string &b) {
            return (b + a) < (a + b);
        });
        if (array[0] == "0") {
            return "0";
        }
        string largest;
        for (const string &num : array) {
            largest += num;
        }

        return largest;
    }
class Solution {
};