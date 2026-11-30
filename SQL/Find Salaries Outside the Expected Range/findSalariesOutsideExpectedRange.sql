-- A company stores employee salary information to monitor compensation fairness. The HR team wants to identify employees whose salaries fall outside an acceptable range.

-- Table: Employees
-- ╔══════════╦══════════╗
-- ║  Column  ║   Type   ║
-- ╠══════════╬══════════╣
-- ║  emp_id  ║   int    ║
-- ║──────────┼──────────║
-- ║   name   ║ varchar  ║
-- ║──────────┼──────────║
-- ║  salary  ║   int    ║
-- ╚══════════╩══════════╝

--     1 - emp_id is the primary key.
--     2 - Each row represents one employee and their salary.

-- Write an SQL query to return all employees whose salary is NOT between 30,000 and 80,000 (inclusive).







SELECT emp_id, name, salary
FROM Employees
WHERE salary NOT BETWEEN 30000 AND 80000;