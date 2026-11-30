/*
 * Problem: 185. Department Top Three Salaries
 * Source: LeetCode
 * URL: https://leetcode.com/problems/department-top-three-salaries/
 * Difficulty: Hard
 * Language: C
 * Solved on: 30 Nov 2026
 * Solved at: 02:56:35 AM (UTC+05:30)
 * Solved at (UTC): 2026-11-29 21:26:35 UTC
 * Created by Anunay Srivastava
 * Synced by: DSA Tracker
 */

/* Write your T-SQL query statement below */
SELECT Department, Employee, Salary
FROM(
    SELECT D.name AS Department, E.name AS Employee, E.salary AS Salary,
    DENSE_RANK() OVER (PARTITION BY departmentId ORDER BY salary DESC) AS d_rank
    FROM Employee E INNER JOIN Department D ON E.departmentId = D.id
) T
WHERE d_rank <= 3;