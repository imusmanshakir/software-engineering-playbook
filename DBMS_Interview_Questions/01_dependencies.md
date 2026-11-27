1. ### What is a dependency in a database?
A dependency describes a relationship between attributes (columns) in a database.
In particular, a functional dependency tells us:
When we know the value of one attribute (or a group of attributes), can we determine the value of another attribute?

## A. Trivial Functional Dependency

A functional dependency is **trivial** when the dependent attribute is already included in the determinant.
### Examples
(StudentID, CourseID) → StudentID
(StudentID, CourseID) → CourseID

### Why Is It Trivial?
* `StudentID` (or `CourseID`) is already part of the left-hand side (the determinant).
* If you know `StudentID` and `CourseID`, you obviously already know `StudentID`.
* Trivial dependencies are **always true**, regardless of the data.

## B. Non-Trivial Functional Dependency
A dependency is **non-trivial** when the dependent attribute is not already included in the determinant.

### Examples
StudentID → StudentName
CourseID → CourseName

### Why Is It Non-Trivial?
* `StudentName` is not part of `StudentID` (and `CourseName` is not part of `CourseID`).
* Non-trivial dependencies tell us something meaningful about our database structure.

#### C. Full functional dependency
This is particularly important for understanding 2NF.
An attribute is fully functionally dependent on a composite determinant when the entire determinant is required to identify its value.
Consider our Enrollments table:

| StudentID | CourseID | Grade |
| :-------: | :------: | :---: |
| 101       | CS101    | A     |
| 101       | CS102    | B     |
| 102       | CS101    | A     |
| 102       | CS102    | C     |
Our composite candidate key is:
(StudentID, CourseID)

Now ask:
Can StudentID alone determine Grade?
No. A student can get different grades in different courses.
Can CourseID alone determine Grade?
No. Different students can receive different grades in the same course.
We need both:

(StudentID, CourseID) -> Grade
