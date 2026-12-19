-- In a telecom company, understanding the number of calls and the total call duration between pairs of customers can provide insights into customer behavior, usage patterns, and help in generating reports for billing and customer relationship management. You are given a Calls table:

-- ╔═════════════╦══════════╗
-- ║ Column Name ║   Type   ║
-- ╠═════════════╬══════════╣
-- ║   from_id   ║   int    ║
-- ║─────────────┼──────────║
-- ║    to_id    ║   int    ║
-- ║─────────────┼──────────║
-- ║  duration   ║   int    ║
-- ╚═════════════╩══════════╝
--     1 - from_id: The person who initiated the call.
--     2 - to_id: The person who received the call.
--     3 - duration: The duration of the call in seconds.
--     4 - No primary key: This table does not have a primary key, so it can have duplicate records (e.g., multiple calls between the same two individuals on different days).
--     5 - No self-calls: The condition from_id != to_id ensures that no record represents a call where a person calls themselves.

-- Write a query to report the number of calls and the total call duration between each pair of distinct persons (person1, person2), where person1 < person2. And the final output is sorted by person1 and person2 in ascending order.







SELECT
    LEAST(from_id, to_id)   AS person1,
    GREATEST(from_id, to_id) AS person2,
    COUNT(*)                 AS call_count,
    SUM(duration)            AS total_duration
FROM Calls
GROUP BY person1, person2
ORDER BY person1, person2;   