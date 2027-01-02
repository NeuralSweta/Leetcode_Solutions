# Write your MySQL query statement below
SELECT 
e.name AS Employee
FROM Employee AS e
LEFT JOIN Employee AS p
ON e.managerId=p.id
WHERE e.salary > p.salary