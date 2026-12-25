-- As a warehouse manager, you need to track how much physical space is occupied by products in each warehouse. This is crucial for logistics, expansion planning, and inventory control. You are given two tables:

-- Warehouse
-- ╔═════════════╦══════════╗
-- ║ Column Name ║   Type   ║
-- ╠═════════════╬══════════╣
-- ║    name     ║ varchar  ║
-- ║─────────────┼──────────║
-- ║ product_id  ║   int    ║
-- ║─────────────┼──────────║
-- ║    units    ║   int    ║
-- ╚═════════════╩══════════╝
--     1 - name: Name of the warehouse
--     2 - product_id: ID of the product stored in the warehouse (foreign key to Products)
--     3 - units: Number of units of the product stored in that warehouse
--     4 - (name, product_id) is the primary key

-- Products
-- ╔═════════════╦══════════╗
-- ║ Column Name ║   Type   ║
-- ╠═════════════╬══════════╣
-- ║ product_id  ║   int    ║
-- ║─────────────┼──────────║
-- ║product_name ║ varchar  ║
-- ║─────────────┼──────────║
-- ║    Width    ║   int    ║
-- ║─────────────┼──────────║
-- ║   Length    ║   int    ║
-- ║─────────────┼──────────║
-- ║   Height    ║   int    ║
-- ╚═════════════╩══════════╝
--     1 - product_id: Unique ID for the product (Primary Key)
--     2 - product_name: Name of the product
--     3 - Width: Width of the product in feet
--     4 - Length: Length of the product in feet
--     5 - Height: Height of the product in feet

-- Write a query to calculate the total volume (in cubic feet) occupied by the inventory in each warehouse. The result can be returned in any order.






SELECT 
    w.name AS warehouse_name,
    SUM(w.units * p.Width * p.Length * p.Height) AS volume
FROM Warehouse w
JOIN Products p
ON w.product_id = p.product_id
GROUP BY w.name;