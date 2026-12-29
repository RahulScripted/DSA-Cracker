-- An HR system stores employee details and salary information in separate tables. Due to synchronization issues:
--     1 - Some employees may be missing salary records.
--     2 - Some salary records may not have matching employee details.

-- Given two tables

-- Employees
-- ╔═════════════╦══════════╗
-- ║ Column Name ║   Type   ║
-- ╠═════════════╬══════════╣
-- ║ employee_id ║   int    ║
-- ║─────────────┼──────────║
-- ║    name     ║ varchar  ║
-- ╚═════════════╩══════════╝
--     1 - employee_id is the primary key.

-- Salaries
-- ╔═════════════╦══════════╗
-- ║ Column Name ║   Type   ║
-- ╠═════════════╬══════════╣
-- ║ employee_id ║   int    ║
-- ║─────────────┼──────────║
-- ║   salary    ║   int    ║
-- ╚═════════════╩══════════╝
--     1 - employee_id is the primary key.

-- Write an SQL query to return all employee IDs, including:
--     1 - Employees who have a salary
--     2 - Employees who do not have a salary
--     3 - Salary records that do not have a matching employee

-- For each row, return:
--     1 - employee_id
--     2 - name
--     3 - salary

-- Return the result ordered by employee_id in ascending order.







SELECT 
    e.employee_id,
    e.name,
    s.salary
FROM Employees e
LEFT JOIN Salaries s
ON e.employee_id = s.employee_id

UNION

SELECT 
    s.employee_id,
    e.name,
    s.salary
FROM Employees e
RIGHT JOIN Salaries s
ON e.employee_id = s.employee_id

ORDER BY employee_id ASC;