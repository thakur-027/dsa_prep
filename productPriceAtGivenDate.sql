WITH DistinctProducts AS (
    SELECT DISTINCT product_id
    FROM Products
),
LatestPrices AS (
    SELECT
        product_id,
        new_price,
        ROW_NUMBER() OVER (
            PARTITION BY product_id
            ORDER BY change_date DESC
        ) AS rn
    FROM Products
    WHERE change_date <= '2019-08-16'
)
SELECT
    d.product_id,
    COALESCE(l.new_price, 10) AS price
FROM DistinctProducts d
LEFT JOIN LatestPrices l
    ON d.product_id = l.product_id
   AND l.rn = 1;
