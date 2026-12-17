-- In the film industry, analyzing collaborations between actors and directors can help production houses identify successful pairs. These frequent collaborations may reflect strong creative chemistry and successful outcomes. You are given a ActorDirector table:

-- ╔═════════════╦══════════╗
-- ║ Column Name ║   Type   ║
-- ╠═════════════╬══════════╣
-- ║  actor_id   ║   int    ║
-- ║─────────────┼──────────║
-- ║ director_id ║   int    ║
-- ║─────────────┼──────────║
-- ║  timestamp  ║   int    ║
-- ╚═════════════╩══════════╝

--     1 - actor_id: ID of the actor involved in the collaboration
--     2 - director_id: ID of the director involved in the collaboration
--     3 - timestamp: This ensures that each record is uniquely identified by the time it happened.

-- Write a query to find all (actor_id, director_id) pairs where the actor has worked with the director three or more times.







SELECT actor_id, director_id
FROM ActorDirector
GROUP BY actor_id, director_id
HAVING COUNT(*) >= 3   