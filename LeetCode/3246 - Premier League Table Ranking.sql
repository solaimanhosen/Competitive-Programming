# Write your MySQL query statement below

SELECT *, RANK() OVER (ORDER BY T.points DESC) AS position
FROM (
    SELECT team_id, team_name, ((wins * 3) + draws) as points
    FROM TeamStats
    ORDER BY points DESC, team_name ASC
) AS T
