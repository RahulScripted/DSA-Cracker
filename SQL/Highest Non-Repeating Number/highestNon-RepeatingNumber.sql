-- In a data analytics task, you're given a list of integers that may contain duplicates.

-- You're given a table MyNumbers with one column:

-- ╔═════════════╦══════════╗
-- ║ Column Name ║   Type   ║
-- ╠═════════════╬══════════╣
-- ║     num     ║   int    ║
-- ╚═════════════╩══════════╝
--     1 - num: an integer (may be repeated across rows).

-- Write an SQL query to find the largest number that occurs only once in the MyNumbers table. If no such number exists, return NULL.






SELECT MAX(num) as num
FROM (
    SELECT num
    FROM MyNumbers
    GROUP BY num
    HAVING COUNT(*) = 1
) AS single_numbers; 