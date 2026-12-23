-- We have two tables: Departments and Students.

-- Table: Departments
-- ╔════════════╦═════════╗
-- ║ Column Name║  Type   ║
-- ╠════════════╬═════════╣
-- ║     id     ║   int   ║
-- ║────────────┼─────────║
-- ║    name    ║ varchar ║
-- ╚════════════╩═════════╝

-- Table: Students
-- ╔════════════════╦═════════╗
-- ║  Column Name   ║  Type   ║
-- ╠════════════════╬═════════╣
-- ║       id       ║   int   ║
-- ║────────────────┼─────────║
-- ║      name      ║ varchar ║
-- ║────────────────┼─────────║
-- ║ department_id  ║   int   ║
-- ╚════════════════╩═════════╝

-- Your task is to find the id and name of all students who are enrolled in departments that no longer exist.






SELECT id, name
FROM Students
WHERE department_id NOT IN (SELECT id FROM Departments);   