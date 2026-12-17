-- A company wants to reward certain employees with a 100% bonus based on some conditions. You are given an Employees table with:

-- ╔═════════════╦══════════╗
-- ║ Column Name ║   Type   ║
-- ╠═════════════╬══════════╣
-- ║ employee_id ║   int    ║
-- ║─────────────┼──────────║
-- ║    name     ║ varchar  ║
-- ║─────────────┼──────────║
-- ║   salary    ║   int    ║
-- ╚═════════════╩══════════╝
--     1 - employee_id: Unique identifier (primary key) of each employee.
--     2 - name: Name of the employee.
--     3 - salary: Monthly salary of the employee.

-- Write an SQL query to return each employee_id and the bonus they receive based on the following conditions:
--     1 - The employee's ID must be odd, and
--     2 - The employee's name must not start with 'M'.
--     3 - All other employees will receive a bonus of 0.








SELECT
    employee_id,
    CASE
        WHEN employee_id % 2 = 1 AND name NOT LIKE 'M%'
        THEN salary
        ELSE 0
    END AS bonus
FROM Employees;
