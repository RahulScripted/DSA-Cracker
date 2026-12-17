-- We have a table named UserVisits that contains the records of user visits to a retailer on specific dates.

-- Table: UserVisits
-- ╔═════════════╦══════╗
-- ║ Column Name ║ Type ║
-- ╠═════════════╬══════╣
-- ║   user_id   ║ int  ║
-- ║─────────────┼──────║
-- ║ visit_date  ║ date ║
-- ╚═════════════╩══════╝

--     1 - user_id is the identifier for the user.
--     2 - visit_date is the date when the user visited the retailer.
--     3 - Assume today's date is '2021-01-01'.


-- Write a query to find, for each user_id, the largest window of days between each visit and the one right after it (or today if it is the last visit). Return the result table ordered by user_id.








WITH T AS (
  SELECT user_id,
    DATEDIFF(
      LEAD(visit_date, 1, '2021-01-01') OVER (
        PARTITION BY user_id ORDER BY visit_date
      ),
      visit_date
    ) AS diff
  FROM UserVisits
)
SELECT user_id, MAX(diff) AS biggest_window
FROM T
GROUP BY user_id
ORDER BY user_id;