-- In user account systems, duplicate email registrations can lead to confusion, security issues, or data corruption. Detecting these duplicates is essential for maintaining data integrity, ensuring unique logins, and preventing fraudulent registrations. You are given a Person table:

-- ╔═════════════╦══════════╗
-- ║ Column Name ║   Type   ║
-- ╠═════════════╬══════════╣
-- ║     id      ║   int    ║
-- ║─────────────┼──────────║
-- ║    email    ║ varchar  ║
-- ╚═════════════╩══════════╝

--     1 - id: A unique identifier for the user.
--     2 - email: The email address registered. The emails will not contain uppercase letters.

-- Write a query to find all duplicate email addresses from the table. It is guaranteed that the email field is never NULL. The result can be returned in any order.








SELECT email
FROM Person
GROUP BY email
HAVING COUNT(email) > 1;