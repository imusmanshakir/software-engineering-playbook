1. Normalization organizes database tables to reduce unnecessary redundancy and prevent insertion, update and deletion anomalies.
2. Core Objectives
• Eliminate Redundancy. Store each piece of data in only one place to save storage and avoid duplication.
• Prevent Data Anomalies. Protect the database from unintended errors during insertion, update, or deletion operations.
• Enforce Integrity. Ensure that relationships and dependencies between data remain accurate and consistent.

# There are four normal forms worth understanding for interviews.
1. ##### First Normal Form (1NF)
A table is in 1NF when:
- Every cell contains a single value in the context of the attribute.
- There are no repeating groups or multiple values packed into a column.
- Rows can be uniquely identified.
Consider this table:
Not in 1NF
| Student ID | Name  | Phone Numbers |
| :---       | :---  | :---          |
| 1          | Ali   | 0300, 0311    |
| 2          | Ahmed | 0322, 0333    |
The problem is that multiple phone numbers are stored in one cell.
A better design: 1NF design
### Students
| Student ID | Name  |
| :--------- | :---- |
| 1          | Ali   |
| 2          | Ahmed |
### Student_Phones
| Student ID | Phone |
| :--------- | :---- |
| 1          | 0300  |
| 1          | 0311  |
| 2          | 0322  |
| 2          | 0333  |
Now each phone number occupies its own row.

2. ##### Second Normal Form (2NF)
2NF requires:
1. The table must already satisfy 1NF.
2. Every non-key attribute must depend on the whole candidate key, not just part of a composite candidate key.
This is called eliminating partial dependencies.
Let's use an example.
Enrollments
| Student ID | Course ID | Student Name | Course Name | Grade |
| :--------: | :-------: | :----------- | :---------- | :---: |
|     1      |    101    | Ali          | Database    |   A   |
|     1      |    102    | Ali          | Networking  |   B   |
|     2      |    101    | Ahmed        | Database    |   A   |
The problem:
• Student_Name depends only on Student_ID, not the entire composite key.
• Similarly, Course_Name depends only on Course_ID.
• These are partial dependencies, so the table violates 2NF.

How do we fix it?
Split the information into three tables.
### Students
| Student ID | Student Name |
| :--------: | :----------- |
|     1      | Ali          |
|     2      | Ahmed        |
### Courses
| Course ID | Course Name |
| :-------: | :---------- |
|    101    | Database    |
|    102    | Networking  |
### Enrollments
| Student ID | Course ID | Grade |
| :--------: | :-------: | :---: |
|     1      |    101    |   A   |
|     1      |    102    |   B   |
|     2      |    101    |   A   |

Now every non-key attribute depends on the whole key of its table.
- Remember
Partial dependency is the key concept for 2NF. It is relevant when a candidate key consists of multiple attributes.

 3. ##### Third Normal Form (3NF)
 3NF requires:
 1. The table must satisfy 2NF.
 2. There must be no transitive dependency of non-key attributes on a candidate key.
 Let's understand transitive dependency.
 Employees
 | Employee ID | Employee Name | Department ID | Department Name |
 | :---------: | :------------ | :-----------: | :-------------- |
 | 1           | Ali           | 10            | Engineering     |
 | 2           | Ahmed         | 10            | Engineering     |
 | 3           | Sara          | 20            | Marketing       |
 Dependencies:
 - Employee_ID → Employee_Name
 - Employee_ID → Department_ID
 - Department_ID → Department_Name
The problem is:
Employee_ID determines Department_ID, and Department_ID determines Department_Name.
So Department_Name depends indirectly on Employee_ID.
This is called a transitive dependency.
Solution: Separate the departments.
 ### Employees
 | Employee ID | Employee Name | Department ID |
 | :---------: | :------------ | :-----------: |
 | 1           | Ali           | 10            |
 | 2           | Ahmed         | 10            |
 | 3           | Sara          | 20            |
 
 ### Departments
 | Department ID | Department Name |
 | :-----------: | :-------------- |
 | 10            | Engineering     |
 | 20            | Marketing       |
 Now department information is maintained independently.

 4. ###### Boyce-Codd Normal Form (BCNF)
 BCNF is a stricter version of 3NF.
Its rule:
For every non-trivial functional dependency X → Y, X must be a superkey.
Let's decode that.
A determinant is the attribute (or set of attributes) on the left side of a functional dependency.
In BCNF, every determinant must be a superkey.
BCNF addresses certain dependencies that can still exist in tables satisfying 3NF.
You don't need to memorize complicated BCNF examples immediately. Understand its relationship to 3NF first.

5. ##### Compare all four normal forms
Normal form	What it eliminates
1NF	Repeating groups and multi-valued cells
2NF	Partial dependencies
3NF	Transitive dependencies
BCNF	Determinants that aren't superkeys
