-- A company stores customer orders in two different systems:
--     1 - One for online orders
--     2 - One for in-store orders
-- The analytics team wants to generate a unified report of recent orders.

-- Table: OnlineOrders
-- ╔════════════╦══════════╗
-- ║   Column   ║   Type   ║
-- ╠════════════╬══════════╣
-- ║  order_id  ║   int    ║
-- ║────────────┼──────────║
-- ║ order_date ║   date   ║
-- ║────────────┼──────────║
-- ║   amount   ║   int    ║
-- ╚════════════╩══════════╝
    
--     1 - order_id is the primary key.

-- Table:StoreOrders
-- ╔════════════╦══════════╗
-- ║   Column   ║   Type   ║
-- ╠════════════╬══════════╣
-- ║  order_id  ║   int    ║
-- ║────────────┼──────────║
-- ║ order_date ║   date   ║
-- ║────────────┼──────────║
-- ║   amount   ║   int    ║
-- ╚════════════╩══════════╝
    
--     1 - order_id is the primary key.

-- Write an SQL query to retrieve all unique orders from both tables where:
--     1 - order_date is on or after '2023-01-01'
--     2 - Results must be sorted by amount in descending order

-- Return columns in this order: order_id | order_date | amount








SELECT order_id, order_date, amount
FROM OnlineOrders
WHERE order_date >= '2023-01-01'
UNION
SELECT order_id, order_date, amount
FROM StoreOrders
WHERE order_date >= '2023-01-01'
ORDER BY amount DESC;   