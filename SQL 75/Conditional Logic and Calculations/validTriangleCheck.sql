-- A geometry software is used to verify whether three given line segments can form a valid triangle. You are given a Triangle table with columns:

-- ╔═════════════╦══════════╗
-- ║ Column Name ║   Type   ║
-- ╠═════════════╬══════════╣
-- ║      x      ║   int    ║
-- ║─────────────┼──────────║
-- ║      y      ║   int    ║
-- ║─────────────┼──────────║
-- ║      z      ║   int    ║
-- ╚═════════════╩══════════╝

--     1 - x, y, z: The lengths of three line segments.
--     2 - (x, y, z) is the primary key column for this table.

-- Return all columns (x, y, z) and an extra column triangle with value:
--     1 - 'Yes' if they form a valid triangle.
--     2 - 'No' otherwise.






SELECT x, y, z,
    CASE
        WHEN x + y > z AND x + z > y AND y + z > x THEN 'Yes'
        ELSE 'No'
    END AS triangle
FROM Triangle;   