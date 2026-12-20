-- In a classroom, students are seated in sequentially numbered seats. The administration wants to rearrange seats by swapping every two consecutive students for fun. If there is an odd number of students, the last student remains in their original seat.You are given a Seat table with:

-- ╔═════════════╦═════════╗
-- ║ Column Name ║  Type   ║
-- ╠═════════════╬═════════╣
-- ║      id     ║   int   ║
-- ║─────────────┼─────────║
-- ║   student   ║ varchar ║
-- ╚═════════════╩═════════╝
--     1 - id: Seat number (starts from 1 and increases continuously).
--     2 - student: Name of the student occupying the seat.

-- Write an SQL query to swap every two consecutive seats by student names, ensuring the last student (if any) remains unchanged when the total number is odd. Return the final seating ordered by id. Return the table ordered by id in ascending order.







SELECT
    CASE
        WHEN id % 2 = 1 AND id < (SELECT COUNT(*) FROM Seat) THEN id + 1
        WHEN id % 2 = 0 THEN id - 1
        ELSE id
    END AS id,
    student
FROM Seat
ORDER BY id ASC;