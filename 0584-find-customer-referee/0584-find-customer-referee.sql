# Write your MySQL query statement below
SELECT
c1.name
FROM Customer AS c1
LEFT JOIN Customer AS c2
ON c1.referee_id= c2.id
WHERE c2.id<>2 OR c2.id IS NULL
