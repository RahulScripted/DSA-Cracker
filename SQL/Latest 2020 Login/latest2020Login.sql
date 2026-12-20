-- You are building a user activity dashboard and want to identify the most recent login for each user. You are given a Logins table.

-- ╔═════════════╦══════════╗
-- ║ Column Name ║   Type   ║
-- ╠═════════════╬══════════╣
-- ║   user_id   ║   int    ║
-- ║─────────────┼──────────║
-- ║ time_stamp  ║ datetime ║
-- ╚═════════════╩══════════╝
--     1 - user_id: The ID of the user who logged in
--     2 - time_stamp: The exact date and time the user logged in
--     3 - The combination of (user_id, time_stamp) acts as the primary key.
--     4 - A user can have multiple logins. No two login entries for the same user will have the same timestamp.

-- Write a query to find the most recent login date in the year 2020 for each user. Exclude users who didn't log in during 2020. The result can be returned in any order.






SELECT
    user_id,
    MAX(time_stamp) AS last_stamp
FROM Logins
WHERE time_stamp >= '2020-01-01 00:00:00'
  AND time_stamp < '2021-01-01 00:00:00'
GROUP BY user_id;
