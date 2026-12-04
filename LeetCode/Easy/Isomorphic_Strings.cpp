/*
 * Problem: 205. Isomorphic Strings
 * Source: LeetCode
 * URL: https://leetcode.com/problems/isomorphic-strings/
 * Difficulty: Easy
 * Language: C++
 * Solved on: 05 Dec 2026
 * Solved at: 12:32:11 AM (UTC+05:30)
 * Solved at (UTC): 2026-12-04 19:02:11 UTC
 * Created by Anunay Srivastava
 * Synced by: DSA Tracker
 */

class Solution {
public:
    bool isIsomorphic(string s, string t) {
        unordered_map<char, char> mp1;
        unordered_map<char, char> mp2;
        int n = s.length();

        for(int i = 0; i<n; i++){
        char ch1 = s[i];
        char ch2 = t[i];
        if((mp1.find(ch1) != mp1.end() && mp1[ch1] != ch2) || (mp2.find(ch2) != mp2.end() && mp2[ch2] != ch1)){
            return false;
        }
            mp1[ch1] = ch2;
            mp2[ch2] = ch1;
        }

        return true;
        
    }
};