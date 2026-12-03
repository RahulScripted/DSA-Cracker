-- In a fruit sales business, it is important to track the sales of different fruits like apples and oranges. Understanding the sales difference between these fruits each day can help in inventory management, pricing strategies, and promotional activities. You are given a table named Sales:

-- ╔═════════════╦══════════╗
-- ║ Column Name ║   Type   ║
-- ╠═════════════╬══════════╣
-- ║  sale_date  ║   date   ║
-- ║─────────────┼──────────║
-- ║    fruit    ║   enum   ║
-- ║─────────────┼──────────║
-- ║  sold_num   ║   int    ║
-- ╚═════════════╩══════════╝

--     1 - sale_date: The date of the sale.
--     2 - fruit: The type of fruit.
--     3 - sold_num: The number of fruits sold.
--     4 - Primary Key: (sale_date, fruit).

-- Write a query to calculate the difference between the number of apples and oranges sold for each day. The result should be sorted by sale_date.







SELECT 
    sale_date,
    SUM(CASE 
        WHEN fruit = 'apples' THEN sold_num 
        WHEN fruit = 'oranges' THEN -sold_num 
        ELSE 0 
    END) AS diff
FROM Sales
GROUP BY sale_date
ORDER BY sale_date;