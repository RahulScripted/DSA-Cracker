-- We have three tables: Clients, Purchases, and Items.

-- Table: Clients
-- ╔═════════════╦════════╗
-- ║ Column Name ║  Type  ║
-- ╠═════════════╬════════╣
-- ║  client_id  ║  int   ║
-- ║─────────────┼────────║
-- ║    name     ║varchar ║
-- ╚═════════════╩════════╝

--     1 - client_id is the primary key for the Clients table and contains unique values.
--     2 - name: The name of the client.

-- Table: Purchases
-- ╔═════════════╦══════════════╗
-- ║   Column    ║     Type     ║           
-- ╠═════════════╬══════════════╣
-- ║ purchase_id ║     int      ║           
-- ║─────────────┼──────────────║
-- ║purchase_date║     date     ║          
-- ║─────────────┼──────────────║
-- ║  client_id  ║     int      ║          
-- ║─────────────┼──────────────║
-- ║   item_id   ║     int      ║     
-- ╚═════════════╩══════════════╝

--     1 - purchase_id is the primary key for the Purchases table.
--     2 - purchase_date: The date when the purchase was made.
--     3 - client_id: The id of the client who made the purchase.
--     4 - item_id: The id of the purchased item.

-- Table: Items
-- ╔════════════╦══════════════╦═══════╗
-- ║   Column   ║     Type     ║       ║
-- ╠════════════╬══════════════╬═══════╣
-- ║  item_id   ║     int      ║       ║
-- ║────────────┼──────────────┼───────║
-- ║ item_name  ║   varchar    ║       ║
-- ║────────────┼──────────────┼───────║
-- ║   price    ║     int      ║       ║
-- ╚════════════╩══════════════╩═══════╝

--     1 - item_id is the primary key for the Items table and contains unique values.
--     2 - item_name: The name of the item.
--     3 - price: The price of the item.

-- Write a query to find the most frequently ordered item(s) for each customer. If there are multiple items with the same frequency for a customer, return all of them. Return the result table ordered by client_id in ascending order and then by item_id in ascending order.






WITH item_counts AS (
    SELECT 
        p.client_id,
        p.item_id,
        i.item_name,
        COUNT(*) AS freq
    FROM Purchases p
    JOIN Items i ON p.item_id = i.item_id
    GROUP BY p.client_id, p.item_id, i.item_name
)
SELECT client_id, item_id, item_name
FROM (
    SELECT *,
           RANK() OVER (PARTITION BY client_id ORDER BY freq DESC) AS rnk
    FROM item_counts
) ranked
WHERE rnk = 1
ORDER BY client_id ASC, item_id ASC;   