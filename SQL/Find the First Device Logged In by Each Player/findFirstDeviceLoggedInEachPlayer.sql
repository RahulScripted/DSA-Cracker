-- We have a table named Activity that records the activity of players using various devices to play games.

-- Table: Activity
-- ╔══════════════╦═════════╗
-- ║ Column Name  ║  Type   ║
-- ╠══════════════╬═════════╣
-- ║  player_id   ║   int   ║
-- ║──────────────┼─────────║
-- ║  device_id   ║   int   ║
-- ║──────────────┼─────────║
-- ║  event_date  ║  date   ║
-- ║──────────────┼─────────║
-- ║ games_played ║   int   ║
-- ╚══════════════╩═════════╝
--     1 - (player_id, event_date) is the primary key (combination of columns with unique values) for this table.

-- This table shows the activity of players of some games. Each row represents a record of a player who logged in and played a number of games (possibly 0) before logging out on a specific date using some device. Your task is to report the device that was first logged in for each player. Return the result table ordered by player_id and device_id in ascending order.







SELECT a.player_id, a.device_id
FROM Activity a
JOIN (
    SELECT player_id, MIN(event_date) AS first_date
    FROM Activity
    GROUP BY player_id
) b
  ON a.player_id = b.player_id
 AND a.event_date = b.first_date
ORDER BY a.player_id, a.device_id;   