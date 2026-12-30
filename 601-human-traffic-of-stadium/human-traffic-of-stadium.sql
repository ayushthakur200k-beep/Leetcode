SELECT DISTINCT s.*
FROM Stadium s
WHERE s.people >= 100
AND s.id IN (
    SELECT a.id
    FROM Stadium a
    JOIN Stadium b ON b.id = a.id + 1
    JOIN Stadium c ON c.id = b.id + 1
    WHERE a.people >= 100
      AND b.people >= 100
      AND c.people >= 100

    UNION

    SELECT b.id
    FROM Stadium a
    JOIN Stadium b ON b.id = a.id + 1
    JOIN Stadium c ON c.id = b.id + 1
    WHERE a.people >= 100
      AND b.people >= 100
      AND c.people >= 100

    UNION

    SELECT c.id
    FROM Stadium a
    JOIN Stadium b ON b.id = a.id + 1
    JOIN Stadium c ON c.id = b.id + 1
    WHERE a.people >= 100
      AND b.people >= 100
      AND c.people >= 100
)
ORDER BY s.id;