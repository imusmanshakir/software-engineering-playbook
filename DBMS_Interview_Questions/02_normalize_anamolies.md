2. ### What are Anomalies in a Database?
An **anomaly** is an inconsistency, redundancy, or unexpected problem that occurs when inserting, updating, or deleting data in a poorly designed (unnormalized) database table.
They happen when too much unrelated information is stored in a single table, and they are solved using **Normalization** (1NF, 2NF, 3NF, BCNF).

### Sample Unnormalized Table (`Student_Course`)

| StudentID | StudentName | CourseID | CourseName | Instructor |
| :-------: | :---------: | :------: | :--------: | :--------: |
| 101       | Ali         | CS101    | DBMS       | Dr. Ahmed  |
| 101       | Ali         | CS102    | OS         | Dr. Bilal  |
| 102       | Sara        | CS101    | DBMS       | Dr. Ahmed  |

## A. Insertion Anomaly
An **insertion anomaly** occurs when you cannot add new data to a table because other unrelated data is missing.
### Example (from table above)
Suppose a new course `CS103 (AI)` is introduced, taught by `Dr. Zara`, but **no student has enrolled yet**.
* You cannot insert `CS103` into `Student_Course` without leaving `StudentID` (Primary Key) as `NULL`.
* Since a Primary Key cannot be `NULL`, the insertion fails.
### Why It Matters in Interviews
* Independent entities (like a new Course or Department) cannot exist on their own until a dependent record (like a Student or Employee) is created.

## B. Update (Modification) Anomaly
An **update anomaly** occurs when the same piece of data is stored in multiple rows, so updating it in one place requires updating every duplicate row—otherwise, the data becomes inconsistent.
### Example (from table above)
Suppose `Dr. Ahmed` is replaced by `Dr. Usman` for course `CS101`.
* You must find and update **every row** where `CourseID = CS101` (both Row 1 for Ali and Row 3 for Sara).
* If Row 1 is updated to `Dr. Usman` but Row 3 still says `Dr. Ahmed`, the database now has conflicting information for the same course.
### Why It Matters in Interviews
* High risk of **data inconsistency** and wasted processing time due to redundant data.

## C. Deletion Anomaly
A **deletion anomaly** occurs when deleting one piece of data unintentionally deletes other valuable, unrelated data stored in the same row.
### Example (from table above)
Suppose student `Ali (101)` drops `CS102 (OS)` and you delete Row 2.
* Because `Ali` was the only student enrolled in `CS102`, deleting his enrollment record also permanently erases all information about the course `CS102 (OS)` and its instructor `Dr. Bilal`.
### Why It Matters in Interviews
* Causes unintended **permanent data loss** of independent facts.

## Quick Summary Table

| Anomaly Type | Core Problem | Root Cause | Solution |
| :--- | :--- | :--- | :--- |
| **Insertion** | Cannot insert valid data without unrelated data | Missing Primary Key values (`NULL` not allowed) | Split into separate entity tables (Normalization) |
| **Update** | Partial updates cause conflicting/inconsistent values | Data redundancy across multiple rows | Store each fact in one place only (3NF/BCNF) |
| **Deletion** | Deleting one record wipes out unrelated information | Multiple entities combined in one table | Separate relationships from entity tables |

### Interview-ready definition:
An insertion anomaly occurs when we cannot insert a particular piece of information without also inserting other unrelated information because of poor database design.

### Interview-ready definition:
An update anomaly occurs when the same information is stored in multiple rows and updating only some of those rows results in inconsistent data.

### Interview-ready definition:
A deletion anomaly occurs when deleting a record unintentionally removes additional information that should have been retained because multiple independent facts are stored in the same table.
