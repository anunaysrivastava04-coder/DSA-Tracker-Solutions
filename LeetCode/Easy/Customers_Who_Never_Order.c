/*
 * Problem: 183. Customers Who Never Order
 * Source: LeetCode
 * URL: https://leetcode.com/problems/customers-who-never-order/
 * Difficulty: Easy
 * Language: C
 * Solved on: 28 Nov 2026
 * Solved at: 11:41:07 PM (UTC+05:30)
 * Solved at (UTC): 2026-11-28 18:11:07 UTC
 * Created by Anunay Srivastava
 * Synced by: DSA Tracker
 */

# Write your MySQL query statement below
SELECT C.name AS "Customers"
FROM Customers C
LEFT OUTER JOIN Orders O
    ON C.id = O.customerId
WHERE O.customerId IS NULL;