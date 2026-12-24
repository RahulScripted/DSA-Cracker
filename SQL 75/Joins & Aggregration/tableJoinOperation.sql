-- You are building a system that displays personal and address information for users. However, not all users have addresses on file. You need to return their first name, last name, city, and state, ensuring that if no address exists, you still return the user with null values for city and state. You are building a system that displays personal and address information for users. However, not all users have addresses on file. You are given two tables:

-- Person:
-- ╔═════════════╦══════════╗
-- ║ Column Name ║   Type   ║
-- ╠═════════════╬══════════╣
-- ║  personId   ║   int    ║
-- ║─────────────┼──────────║
-- ║  firstName  ║ varchar  ║
-- ║─────────────┼──────────║
-- ║  lastName   ║ varchar  ║
-- ╚═════════════╩══════════╝
--     1 - Contains personal information (personId, firstName, lastName).
--     2 - personId is the primary key.

-- Address:
-- ╔═════════════╦══════════╗
-- ║ Column Name ║   Type   ║
-- ╠═════════════╬══════════╣
-- ║  addressId  ║   int    ║
-- ║─────────────┼──────────║
-- ║  personId   ║   int    ║
-- ║─────────────┼──────────║
-- ║    city     ║ varchar  ║
-- ║─────────────┼──────────║
-- ║    state    ║ varchar  ║
-- ╚═════════════╩══════════╝
--     1 - Contains address information (personId, city, state).
--     2 - addressId is the primary key.

-- Additionally, Order the result by firstName in ascending order. If multiple users have the same first name, order them by lastName in ascending order.








SELECT p.firstName, p.lastName, a.city, a.state
FROM Person p
LEFT JOIN Address a ON p.personId = a.personId
ORDER BY p.firstName ASC, p.lastName ASC;   