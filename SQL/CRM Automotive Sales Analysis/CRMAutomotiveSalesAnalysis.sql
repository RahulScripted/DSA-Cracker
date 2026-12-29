-- In a CRM-based automotive sales environment, managers often need to analyze the number of unique customer leads and partner interactions across different products (make_name) per day. This helps evaluate marketing reach and channel performance.

-- DailySales:
-- ╔═════════════╦══════════╗
-- ║ Column Name ║   Type   ║
-- ╠═════════════╬══════════╣
-- ║   date_id   ║   date   ║
-- ║─────────────┼──────────║
-- ║  make_name  ║ varchar  ║
-- ║─────────────┼──────────║
-- ║   lead_id   ║   int    ║
-- ║─────────────┼──────────║
-- ║ partner_id  ║   int    ║
-- ╚═════════════╩══════════╝
--     1 - date_id: Date of the sale.
--     2 - make_name: The brand of the car (only in lower english letters).
--     3 - lead_id: ID representing a potential customer lead.
--     4 - partner_id: ID representing a sales partner or channel.

-- Write a query to find, for each date_id and make_name, the count of distinct lead_id's and distinct partner_id's.Return the result table ordered by date_id and make_name in ascending order.







SELECT 
    date_id,
    make_name,
    COUNT(DISTINCT lead_id) AS unique_leads,
    COUNT(DISTINCT partner_id) AS unique_partners
FROM DailySales
GROUP BY date_id, make_name
ORDER BY date_id ASC, make_name ASC;
