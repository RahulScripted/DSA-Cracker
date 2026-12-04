-- A social media platform enforces a strict character limit for tweets. Any tweet with a content length greater than specific number of characters is considered invalid. Your task is to identify invalid tweets that exceed a particular limit. The company maintains a table named Tweet to store all posts on the platform.

-- ╔═════════════╦══════════╗
-- ║ Column name ║   Type   ║
-- ╠═════════════╬══════════╣
-- ║  tweet_id   ║   int    ║
-- ║─────────────┼──────────║
-- ║   content   ║  varchar ║
-- ╚═════════════╩══════════╝

--     1 - tweet_id: A unique identifier (primary key) for the tweet table.
--     2 - content: The text of the tweet, which can only contain alphanumeric characters, spaces (' '), and exclamation marks ('!'), no other special characters.
--     3 - A tweet is invalid if its content length is strictly greater than 15 characters. You need to return the tweet_id of invalid tweets. The result can be returned in any order.







SELECT tweet_id
FROM Tweet
WHERE CHAR_LENGTH(content) > 15;   