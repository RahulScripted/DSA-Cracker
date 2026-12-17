-- In gaming platforms, tracking a player's cumulative gameplay history over time helps in understanding player engagement, rewarding loyalty, and analyzing user growth patterns.

-- You are given a table Activity:
-- ╔═════════════╦══════════╗
-- ║ Column Name ║   Type   ║
-- ╠═════════════╬══════════╣
-- ║  player_id  ║   int    ║
-- ║─────────────┼──────────║
-- ║  device_id  ║   int    ║
-- ║─────────────┼──────────║
-- ║ event_date  ║   date   ║
-- ║─────────────┼──────────║
-- ║games_played ║   int    ║
-- ╚═════════════╩══════════╝

--     1 - player_id: ID of the player (who played the games)
--     2 - device_id: ID of the device used by the player
--     3 - event_date: Date when the player logged in and played
--     4 - games_played: Number of games played by the player on that date (could be 0)
--     5 - Primary Key: (player_id, event_date), meaning one record per player per day and a player can have only one entry per day.

-- Write a query to report, for each player and each date, the total number of games the player has played up to and including that date. The result can be returned in any order.








SELECT
    player_id,
    event_date,
    SUM(games_played) OVER (
        PARTITION BY player_id
        ORDER BY event_date
    ) AS games_played_so_far
FROM Activity;