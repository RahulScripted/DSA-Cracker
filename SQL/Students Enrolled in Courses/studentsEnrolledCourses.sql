-- An online education platform wants to list students along with the courses they are enrolled in. You are given two tables Students and Enrollments. Both tables share a common column named student_id.

-- Table: Students
-- ╔════════════╦══════════╗
-- ║   Column   ║   Type   ║
-- ╠════════════╬══════════╣
-- ║ student_id ║   int    ║
-- ║────────────┼──────────║
-- ║    name    ║ varchar  ║
-- ╚════════════╩══════════╝
--     1 - student_id is the primary key.

-- Table: Enrollments
-- ╔════════════╦══════════╗
-- ║   Column   ║   Type   ║
-- ╠════════════╬══════════╣
-- ║ student_id ║   int    ║
-- ║────────────┼──────────║
-- ║   course   ║ varchar  ║
-- ╚════════════╩══════════╝
--     1 - Each row represents a student enrolled in a course.

-- Write an SQL query using NATURAL JOIN only to return:
--     1 - name
--     2 - course

-- Return the result in any order.








SELECT name, course
FROM Students
NATURAL JOIN Enrollments;   