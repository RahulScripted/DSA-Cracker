-- In a workplace with flexible entry and exit times, employees may clock in and out multiple times a day. As an HR analyst, you need to calculate how long each employee actually spent in the office each day. This helps in attendance tracking, overtime calculations, and productivity monitoring. You are given an Employees table.

-- ╔═════════════╦══════════╗
-- ║ Column Name ║   Type   ║
-- ╠═════════════╬══════════╣
-- ║   emp_id    ║   int    ║
-- ║─────────────┼──────────║
-- ║ event_day   ║   date   ║
-- ║─────────────┼──────────║
-- ║  in_time    ║   int    ║
-- ║─────────────┼──────────║
-- ║  out_time   ║   int    ║
-- ╚═════════════╩══════════╝

--     1 - emp_id: The unique identifier for the employee.
--     2 - event_day: The day the entry/exit occurred.
--     3 - in_time: Time (in minutes from 00:00) when the employee entered.
--     4 - out_time: Time (in minutes from 00:00) when the employee exited.
--     5 - Primary Key: (emp_id, event_day, in_time), this ensures that each entry and exit record for an employee on a particular day is unique.
--     6 - in_time < out_time, so the entry time is always earlier than the exit time.

-- Write a query to calculate the total time (in minutes) spent by each employee at the office on each day. Return the result ordered by event_day and emp_id in ascending order.







SELECT 
    event_day AS day,
    emp_id,
    SUM(out_time - in_time) AS total_time
FROM Employees
GROUP BY event_day, emp_id
ORDER BY event_day ASC, emp_id ASC;