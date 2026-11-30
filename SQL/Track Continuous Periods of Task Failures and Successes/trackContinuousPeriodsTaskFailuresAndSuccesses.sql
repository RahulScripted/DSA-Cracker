-- We have two tables: Failed and Succeeded, which contain the dates of failed and succeeded tasks, respectively.

-- Table: Failed
-- +--------------+---------+
-- | Column Name  | Type    |
-- +--------------+---------+
-- | fail_date    | date    |
-- +--------------+---------+
--     1 - fail_date is the primary key for this table and contains the dates when tasks failed.

-- Table: Succeeded
-- +--------------+---------+
-- | Column Name  | Type    |
-- +--------------+---------+
-- | success_date | date    |
-- +--------------+---------+
--     1 - success_date is the primary key for this table and contains the dates when tasks succeeded.

-- Write a query to report the period_state for each continuous interval of days from 2019-01-01 to 2019-12-31. The period_state will be failed if all tasks in the interval failed, or succeeded if all tasks in the interval succeeded. The result should also include the start_date and end_date for each continuous period. Return the result table ordered by start_date.






WITH T AS (
    SELECT fail_date AS dt, 'failed' AS st
    FROM Failed
    WHERE YEAR(fail_date) = 2019
    UNION ALL
    SELECT success_date AS dt, 'succeeded' AS st
    FROM Succeeded
    WHERE YEAR(success_date) = 2019
)
SELECT
    st AS period_state,
    MIN(dt) AS start_date,
    MAX(dt) AS end_date
FROM (
    SELECT
        *,
        SUBDATE(dt, RANK() OVER (PARTITION BY st ORDER BY dt)) AS grp
    FROM T
) AS t
GROUP BY st, grp
ORDER BY start_date;   