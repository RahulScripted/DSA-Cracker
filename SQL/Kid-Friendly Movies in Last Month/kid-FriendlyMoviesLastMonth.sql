-- Media streaming companies want to analyze how much kid-friendly movie content was broadcast during a specific month to optimize children's programming. This helps in planning future programming schedules and tracking engagement among the young audience. You are given two tables:

-- TVProgram
-- ╔═══════════════╦══════════╗
-- ║ Column Name   ║   Type   ║
-- ╠═══════════════╬══════════╣
-- ║ program_date  ║   date   ║
-- ║───────────────┼──────────║
-- ║  content_id   ║   int    ║
-- ║───────────────┼──────────║
-- ║    channel    ║ varchar  ║
-- ╚═══════════════╩══════════╝

--     1 - program_date: The date the content was aired
--     2 - content_id: The ID of the content aired (links to Content.content_id)
--     3 - channel: The channel where the content was broadcasted
--     4 - Primary Key: (program_date, content_id) this ensures each content can appear once per day per channel, uniquely identified.

-- Content
-- ╔═══════════════╦══════════════════╗
-- ║ Column Name   ║      Type        ║
-- ╠═══════════════╬══════════════════╣
-- ║  content_id   ║     varchar      ║
-- ║───────────────┼──────────────────║
-- ║     title     ║     varchar      ║
-- ║───────────────┼──────────────────║
-- ║ Kids_content  ║ enum('Y','N')    ║
-- ║───────────────┼──────────────────║
-- ║ content_type  ║     varchar      ║
-- ╚═══════════════╩══════════════════╝

--     1 - content_id: Unique identifier for the content (Primary Key)
--     2 - title: Title of the content
--     3 - Kids_content: 'Y' if it is suitable for kids, 'N' otherwise
--     4 - content_type: Type of content: e.g., 'movie', 'series', 'documentary', etc.

-- Write a query to return the distinct titles of kid-friendly movies that were streamed in June 2020. The result can be in any order.







SELECT DISTINCT c.title
FROM Content c
JOIN TVProgram t ON c.content_id = t.content_id
WHERE c.Kids_content = 'Y'
  AND c.content_type = 'Movies'
  AND t.program_date BETWEEN '2020-06-01' AND '2020-06-30';   