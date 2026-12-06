-- In a social media application, users can follow other users. The system needs to track the number of followers for each user.

-- You are given a Followers table with:
-- ╔═════════════╦══════════╗
-- ║ Column Name ║   Type   ║
-- ╠═════════════╬══════════╣
-- ║   user_id   ║   int    ║
-- ║─────────────┼──────────║
-- ║ follower_id ║   int    ║
-- ╚═════════════╩══════════╝

--     1 - user_id: ID of the user being followed.
--     2 - follower_id: ID of the user who follows user_id.
--     3 - (user_id, follower_id) is the combination of columns with unique values for this table.

-- Write an SQL query to count the number of followers for each user, and return the result sorted by user_id in ascending order








SELECT user_id, COUNT(follower_id) AS followers_count
FROM Followers
GROUP BY user_id
ORDER BY user_id;