#### What are concurrency anomalies?
These are different from the insertion, update and deletion anomalies we previously studied.

There are four important problems to understand.
1. ### Dirty read
A dirty read occurs when one transaction reads data modified by another transaction that has not yet committed.
Remember: Reading uncommitted changes from another transaction.

2. ### Non-repeatable read
A non-repeatable read occurs when a transaction reads the same row twice but gets different values because another transaction committed an update between the reads.

3. ### Phantom read
A phantom read occurs when a transaction executes the same condition-based query twice but gets a different set of rows because another transaction inserted, deleted or modified rows so they meet or stop meeting the condition.
Example:
Transaction A executes:
` SELECT *
FROM employees
WHERE salary > 50000;`

It gets 3 employees.
Meanwhile, Transaction B inserts another employee with a salary of 60,000 and commits.
Transaction A executes the same query again.
Now it gets 4 employees.
The additional row is a phantom row.
Remember: Same query condition, different set of rows.

4. #### Lost update
A lost update occurs when concurrent transactions update the same data and one transaction overwrites another transaction's change.
Initial balance = 10,000.
Two transactions independently read the same balance.

###### How do databases implement isolation?
1. Locking
A database can lock records or ranges of records to control concurrent access.
For example, PostgreSQL provides:

`SELECT *
FROM accounts
WHERE id = 1
FOR UPDATE;`
This locks the selected row against conflicting updates until the transaction ends.

2. MVCC (Multi-Version Concurrency Control)
This is particularly important.
Instead of making every reader wait for a writer, the database can maintain multiple versions of a row.
Readers can access an appropriate version while writers create newer versions.
PostgreSQL uses MVCC extensively.
We'll explore its internals when we study PostgreSQL and database performance.
