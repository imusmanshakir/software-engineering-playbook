##### What is Denormalization in DBMS?
Denormalization is the deliberate introduction of redundancy into a database to improve data retrieval performance or simplify queries.

In simple terms, we intentionally store some information more than once, or store precomputed results, to make reading data faster or easier.

To understand this properly, you first need to understand why we normalize databases.
1. ### Why do we need denormalization?
Imagine you're building an e-commerce application.
You have two tables.

### Customers

| customer_id | name  | email           |
| :---------: | :---: | :-------------: |
| 1           | Ali   | ali@gmail.com   |
| 2           | Ahmed | ahmed@gmail.com |
| 3           | Sara  | sara@gmail.com  |
### Orders
| order_id | customer_id | amount |
| :------: | :---------: | :----: |
| 101      | 1           | 5000   |
| 102      | 1           | 3000   |
| 103      | 2           | 7000   |
You need a JOIN to retrieve customer names alongside orders.

`SELECT
    orders.order_id,
    customers.name,
    orders.amount
FROM orders
JOIN customers
    ON orders.customer_id = customers.customer_id;`

Imagine this query is executed extremely frequently on a large database with millions of orders.

Depending on the workload, query complexity, indexes and database execution plan, repeatedly joining tables can create additional processing overhead.

This is one situation where denormalization might help.

2. ### How does denormalization work?
We deliberately duplicate customer information in the Orders table.
Denormalized Orders table:
| order_id | customer_id | customer_name | amount |
| :------: | :---------: | :-----------: | :----: |
| 101      | 1           | Ali           | 5000   |
| 102      | 1           | Ali           | 3000   |
| 103      | 2           | Ahmed         | 7000   |

Now customer names are already available in the Orders table.
We can retrieve the information without joining the Customers table:

`SELECT
    order_id,
    customer_name,
    amount
FROM orders;`

We've introduced redundancy because Ali's name is stored multiple times.
But we've also made this particular read operation simpler.`That's denormalization`.

Notice the trade-off:
Previously:
- Customer name was maintained in one place.
- We needed a JOIN to retrieve it.
After denormalization:
- Customer name is duplicated.
- We can retrieve it directly.
- Updating the duplicated information becomes more complicated.
- 
3. ##### Why would developers deliberately introduce redundancy?
There are several reasons.

1. Improve read performance
Applications sometimes read data much more frequently than they modify it.
For example, an e-commerce website might retrieve product information thousands of times while product information changes relatively infrequently.
Denormalization can reduce repeated joins or calculations in such workloads.
2. Avoid expensive repeated calculations
Imagine a dashboard displaying total spending by each customer.
You could calculate it every time:
`SELECT
    customer_id,
    SUM(amount) AS total_spent
FROM orders
GROUP BY customer_id;`
Alternatively, you could maintain a separate summary table.
### Customer_Summary
| customer_id | total_orders | total_spent |
| :---------: | :----------: | :---------: |
| 1           | 2            | 8000        |
| 2           | 1            | 7000        |
Now your dashboard can retrieve precomputed values instead of recalculating totals from all the orders on every request.
This is another form of denormalization.

3. Simplify frequently executed queries
Some application queries involve multiple JOINs across many related tables.
A carefully designed denormalized structure can reduce the number of joins required for frequently executed operations.
However, denormalization does not guarantee better performance. The actual benefit depends on indexes, data distribution, query plans and workload.

4. #### What are the disadvantages of denormalization?
This is extremely important. Denormalization is not free performance.
Suppose Ali changes his name to Ali Khan.
In our denormalized Orders table, his old name appears in multiple records.
We now have to decide whether to update every occurrence.

Otherwise:
| order_id | customer_name |
| :------: | :-----------: |
| 101      | Ali Khan      |
| 102      | Ali           |

The database contains inconsistent customer information.
Denormalization can reintroduce the same anomalies we discussed earlier.
Other disadvantages include:
- More storage: Repeated information consumes additional space.
- Update anomalies: Multiple copies may need updating.
- Data inconsistency: Some copies may become outdated.
- Complex maintenance: Developers must ensure duplicated information stays synchronized.
- Write overhead: Insertions and updates may require maintaining multiple representations.
This is why denormalization must be intentional.

5. ### How do we maintain consistency after denormalization?
There are several approaches:
| Approach         | How it works                                       |
| :--------------: | :------------------------------------------------- |
| Application logic| Backend updates duplicated values together         |
| Database triggers| Database automatically performs related updates    |
| Transactions     | Multiple changes succeed or roll back together     |
| Background jobs  | Periodically refresh calculated information        |
| Materialized views| Store results of a query for faster retrieval     |

For example, a backend could update the customer's order count and insert an order within the same database transaction.
That way, both changes commit together or neither does.
One important distinction: denormalization doesn't mean abandoning data integrity. You still need constraints, transactions and consistency mechanisms.

6. ### When should a software engineer use denormalization?
Consider these situations:
| Scenario                     | Possible approach                                     |
| :--------------------------: | :---------------------------------------------------- |
| Frequently accessed dashboards | Precomputed summary tables                          |
| Read-heavy applications      | Denormalized read models                              |
| Complex reporting queries    | Materialized views                                    |
| High-volume analytics        | Pre-aggregated datasets                               |
| Historical order records     | Store purchase-time price and product descriptio      |

Important engineering principle: Start with an appropriately normalized design. Measure actual performance problems, then selectively denormalize where the benefits justify the consistency and maintenance costs.


### Interview-ready answer

`If an interviewer asks, "What is denormalization and why do we use it?"
You can answer:
Denormalization is the deliberate introduction of redundancy into a database to improve read performance and simplify data retrieval. For example, we might store customer information directly in an Orders table to avoid repeatedly joining it with the Customers table. It can also involve storing precomputed values, such as total customer spending. However, it increases storage requirements and introduces data consistency challenges because duplicated information must be maintained properly.`
