-- In a banking system, it's important to identify high-value customers with large balances. This can help in offering premium services, credit evaluations, and fraud detection. You are given:

-- Users table:
-- ╔═════════════╦══════════╗
-- ║ Column Name ║   Type   ║
-- ╠═════════════╬══════════╣
-- ║   account   ║   int    ║
-- ║─────────────┼──────────║
-- ║    name     ║ varchar  ║
-- ╚═════════════╩══════════╝
--     1 - account: Unique account number for each user (Primary Key).
--     2 - name: Name of the user, unique across all users means no two users in the table will have identical names.

-- Transactions table:
-- ╔═══════════════╦══════════╗
-- ║ Column Name   ║   Type   ║
-- ╠═══════════════╬══════════╣
-- ║   trans_id    ║   int    ║
-- ║───────────────┼──────────║
-- ║   account     ║   int    ║
-- ║───────────────┼──────────║
-- ║   amount      ║   int    ║
-- ║───────────────┼──────────║
-- ║ transacted_on ║   date   ║
-- ╚═══════════════╩══════════╝
--     1 - trans_id: Unique transaction ID (Primary Key)
--     2 - account: The account number this transaction belongs to (foreign key to Users.account)
--     3 - amount: Positive if money was received, negative if money was transferred out
--     4 - transacted_on: The date of the transaction

-- Write a query to return the name and balance of users whose total account balance exceeds 10,000. A user's balance is calculated by summing all the amounts from transactions linked to their account. The result can be returned in any order.







SELECT u.name, SUM(t.amount) AS balance
FROM Users u
JOIN Transactions t ON u.account = t.account
GROUP BY u.name
HAVING SUM(t.amount) > 10000;   