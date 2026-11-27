1. ### What is a dependency in a database?
A dependency describes a relationship between attributes (columns) in a database.
In particular, a functional dependency tells us:
When we know the value of one attribute (or a group of attributes), can we determine the value of another attribute?

## A. Trivial Functional Dependency
A functional dependency is **trivial** when the dependent attribute is already included in the determinant (`Y ⊆ X`).

| StudentID | CourseID |
| :-------: | :------: |
| 101       | CS101    |
| 101       | CS102    |
### Examples
`(StudentID, CourseID) → StudentID`
`(StudentID, CourseID) → CourseID`
### Why Is It Trivial?
* `StudentID` (or `CourseID`) is already part of the left-hand side (the determinant).
* If you know `StudentID` and `CourseID`, you obviously already know `StudentID`.
* Trivial dependencies are **always true**, regardless of the data.

## B. Non-Trivial Functional Dependency
A dependency is **non-trivial** when the dependent attribute is not already included in the determinant (`Y ⊈ X`).

| StudentID | StudentName | CourseID | CourseName |
| :-------: | :---------: | :------: | :--------: |
| 101       | Ali         | CS101    | DBMS       |
| 102       | Sara        | CS102    | OS         |
### Examples
`StudentID → StudentName`
`CourseID → CourseName`
### Why Is It Non-Trivial?
* `StudentName` is not part of `StudentID` (and `CourseName` is not part of `CourseID`).
* Non-trivial dependencies tell us something meaningful about our database structure (and are used to check BCNF).

## C. Full Functional Dependency (Required for 2NF)
This is particularly important for understanding **2NF**.
An attribute is fully functionally dependent on a composite determinant when the entire determinant is required to identify its value.
Consider our Enrollments table:

| StudentID | CourseID | Grade |
| :-------: | :------: | :---: |
| 101       | CS101    | A     |
| 101       | CS102    | B     |
| 102       | CS101    | A     |
| 102       | CS102    | C     |
Our composite candidate key is: `(StudentID, CourseID)`
* Can `StudentID` alone determine `Grade`? No, a student can get different grades in different courses.
* Can `CourseID` alone determine `Grade`? No, different students receive different grades in the same course.
* We need both: `(StudentID, CourseID) → Grade`

## D. Partial Dependency (Violates 2NF)
A dependency is **partial** when a non-key attribute depends on only **part** of a composite candidate key, rather than the whole key.

| StudentID | CourseID | StudentName |
| :-------: | :------: | :---------: |
| 101       | CS101    | Ali         |
| 101       | CS102    | Ali         |
| 102       | CS101    | Sara        |
### Example
In a table with composite key `(StudentID, CourseID)`: `StudentID → StudentName`
### Why It Matters in Interviews
* `StudentName` only needs `StudentID`, not `CourseID` (notice how `Ali` repeats unnecessarily).
* Partial dependencies cause data redundancy and must be removed to achieve **2NF**.

## E. Transitive Dependency (Violates 3NF)
A dependency is **transitive** when a non-key attribute determines another non-key attribute (`X → Y` and `Y → Z`, so `X → Z`).

| EmpID | DeptID | DeptName |
| :---: | :----: | :------: |
| E01   | D1     | IT       |
| E02   | D1     | IT       |
| E03   | D2     | HR       |
### Example
`EmpID → DeptID` and `DeptID → DeptName` (which means `EmpID → DeptName`)
### Why It Matters in Interviews
* `DeptName` depends on `EmpID` indirectly through `DeptID`.
* Transitive dependencies cause update anomalies and must be removed to achieve **3NF**.

## F. Multivalued Dependency (Violates 4NF)
A **multivalued dependency** (`X ↠ Y`) occurs when one attribute determines multiple independent values of another attribute, regardless of other columns.

| StudentID | Skill  | Hobby   |
| :-------: | :----: | :-----: |
| 101       | Python | Cricket |
| 101       | Python | Reading |
| 101       | SQL    | Cricket |
| 101       | SQL    | Reading |
### Example
`StudentID ↠ Skill` and `StudentID ↠ Hobby`
### Why It Matters in Interviews
* A student's skills and hobbies are independent of each other, creating unnecessary row combinations in a single table.
* Removing multivalued dependencies achieves **4NF**.

## G. Join Dependency (Violates 5NF)
A **join dependency** exists when a table can be split into smaller tables and rejoined (`R = R1 ⋈ R2 ⋈ R3`) without losing any data or creating false rows.

| Supplier | Part | Project |
| :------: | :--: | :-----: |
| S1       | P1   | J1      |
| S1       | P2   | J1      |
| S2       | P1   | J1      |
### Example
`⋈ ( (Supplier, Part), (Part, Project), (Supplier, Project) )`
### Why It Matters in Interviews
* It generalizes multivalued dependencies and is used to eliminate subtle redundancy in complex 3-way relationships to achieve **5NF**.
