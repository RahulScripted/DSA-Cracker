-- We have two tables: Student and Exam.

-- Table: Student
-- +---------------------+---------+
-- | Column Name         | Type    |
-- +---------------------+---------+
-- | student_id          | int     |
-- | student_name        | varchar |
-- +---------------------+---------+
--     1 - student_id is the primary key and contains unique values for this table.
--     2 - student_name is the name of the student.

-- Table: Exam
-- +---------------+---------+
-- | Column Name   | Type    |
-- +---------------+---------+
-- | exam_id       | int     |
-- | student_id    | int     |
-- | score         | int     |
-- +---------------+---------+
--     1 - (exam_id, student_id) is the primary key for this table.
--     2 - Each row in this table indicates that the student with student_id scored score in the exam with exam_id.

-- Write a query to report the students (student_id, student_name) who are considered "quiet" in all exams. A quiet student is defined as a student who took at least one exam and did not score the highest or the lowest score in any exam they participated in. Return the result table ordered by student_id.







WITH Ranked AS (
    SELECT
        student_id,
        RANK() OVER (PARTITION BY exam_id ORDER BY score ASC)  AS rk_asc,
        RANK() OVER (PARTITION BY exam_id ORDER BY score DESC) AS rk_desc
    FROM Exam
)
SELECT s.student_id, s.student_name
FROM Student s
WHERE s.student_id IN (
    SELECT student_id
    FROM Ranked
    GROUP BY student_id
    HAVING MIN(rk_asc) > 1 AND MIN(rk_desc) > 1
)
ORDER BY s.student_id;   