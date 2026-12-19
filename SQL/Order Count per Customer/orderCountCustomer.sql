-- In e-commerce analytics, identifying loyal and high-value customers is crucial. A customer consistently spending above a certain threshold in consecutive months might be eligible for loyalty rewards, marketing campaigns, or early product access. You are given three tables:

-- Customers table:
-- ╔═════════════╦══════════╗
-- ║ Column Name ║   Type   ║
-- ╠═════════════╬══════════╣
-- ║ customer_id ║   int    ║
-- ║─────────────┼──────────║
-- ║    name     ║ varchar  ║
-- ║─────────────┼──────────║
-- ║   country   ║ varchar  ║
-- ╚═════════════╩══════════╝
--     1 - customer_id: Unique identifier for the customer (Primary Key)
--     2 - name: Name of the customer
--     3 - country: Country where the customer is located

-- Product table:
-- ╔═════════════╦══════════╗
-- ║ Column Name ║   Type   ║
-- ╠═════════════╬══════════╣
-- ║ product_id  ║   int    ║
-- ║─────────────┼──────────║
-- ║ description ║ varchar  ║
-- ║─────────────┼──────────║
-- ║    price    ║   int    ║
-- ╚═════════════╩══════════╝
--     1 - product_id: Unique identifier for the product (Primary Key)
--     2 - description: Description of the product
--     3 - price: Price of the product

-- Orders table:
-- ╔═════════════╦══════════╗
-- ║ Column Name ║   Type   ║
-- ╠═════════════╬══════════╣
-- ║   order_id  ║   int    ║
-- ║─────────────┼──────────║
-- ║ customer_id ║   int    ║
-- ║─────────────┼──────────║
-- ║ product_id  ║   int    ║
-- ║─────────────┼──────────║
-- ║ order_date  ║   date   ║
-- ║─────────────┼──────────║
-- ║  quantity   ║   int    ║
-- ╚═════════════╩══════════╝
--     1 - order_id: Unique order ID (Primary Key)
--     2 - customer_id: References Customers.customer_id (who placed the order)
--     3 - product_id: References Product.product_id (what was purchased)
--     4 - order_date: Date the order was placed, date in format ("YYYY-MM-DD")
--     5 - quantity: Number of units of the product purchased

-- Write a query to return the customer_id and customer_name of customers who have spent at least $100 in both June and July of 2020.








SELECT
    c.customer_id,
    c.name
FROM Customers c
JOIN Orders o
    ON c.customer_id = o.customer_id
JOIN Product p
    ON o.product_id = p.product_id
WHERE o.order_date >= '2020-06-01'
  AND o.order_date < '2020-08-01'
GROUP BY c.customer_id, c.name
HAVING
    SUM(
        CASE
            WHEN MONTH(o.order_date) = 6
            THEN p.price * o.quantity
            ELSE 0
        END
    ) >= 100
AND
    SUM(
        CASE
            WHEN MONTH(o.order_date) = 7
            THEN p.price * o.quantity
            ELSE 0
        END
    ) >= 100;
