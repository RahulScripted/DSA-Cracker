-- A company tracks product sales over different years. Each sale record includes the product ID, year of sale, quantity sold, and price per unit, the company wants to analyze yearly sales trends. Your task is to generate this sales report by joining product names with sales data. The company maintains two tables:

-- Sales table, which contains:
-- ╔═════════════╦══════════╗
-- ║ Column name ║   Type   ║
-- ╠═════════════╬══════════╣
-- ║   sale_id   ║   int    ║
-- ║─────────────┼──────────║
-- ║ product_id  ║   int    ║
-- ║─────────────┼──────────║
-- ║    year     ║   int    ║
-- ║─────────────┼──────────║
-- ║  quantity   ║   int    ║
-- ║─────────────┼──────────║
-- ║    price    ║   int    ║
-- ╚═════════════╩══════════╝

--     1 - sale_id: A unique identifier for each sale transaction.
--     2 - product_id: The ID (foreign key) of the product being sold.
--     3 - year: The year in which the sale occurred.
--     4 - quantity: The number of units sold.
--     5 - price: The price per unit at the time of the sale.

-- Product table, which contains:
-- ╔══════════════╦═══════════╗
-- ║ Column name  ║   Type    ║
-- ╠══════════════╬═══════════╣
-- ║  product_id  ║    int    ║
-- ║──────────────┼───────────║
-- ║ product_name ║  varchar  ║
-- ╚══════════════╩═══════════╝

--     1 - product_id: The unique ID (primary key) of each product.
--     2 - product_name: The name of the product.

-- Your task is to retrieve the product name, year of sale, and price per unit for each sale. The result should be returned in any order.







SELECT P.product_name, S.year, S.price
FROM Sales S
JOIN Product P
WHERE S.product_id = P.product_id;