1. # What's the difference between a candidate key and a composite key? Give me a practical example of each.
 The key difference is:
- Candidate key describes a key's uniqueness and minimality.
- Composite key describes a key's structure: it consists of two or more columns.
They are not mutually exclusive. A composite key can also be a candidate key.
1. Candidate key
A candidate key is the smallest possible set of column(s) that can uniquely identify every row in a table.
Important: A primary key is not a completely different key from a candidate key. It is simply the candidate key we selected.
Consider a Students table:
StudentID	  Email	           Name
 101	    ali@gmail.com	    Ali
 102	    sara@gmail.com    Sara
 103	    ahmed@gmail.com	  Ahmed

Here:
- StudentID uniquely identifies each student.
- Email also uniquely identifies each student.
Therefore, both are candidate keys.

Why? Because neither needs another column to identify a student uniquely.

You could choose either one as the primary key. The other would remain an alternate candidate key.
2. Composite key
A composite key is a key made up of two or more columns that work together to identify a record uniquely.

Consider an Enrollments table:
StudentID	CourseID	EnrollmentDate
   101	    CS101	   2026-09-01
   101    	CS102	   2026-09-02
   102	    CS101	   2026-09-03
   102	    CS102	   2026-09-04

Here:
- StudentID alone is not unique because a student can enroll in multiple courses.
- CourseID alone is not unique because multiple students can enroll in the same course.
- But (StudentID, CourseID) together uniquely identify an enrollment.
Therefore, (StudentID, CourseID) is a composite key.

It is also a candidate key because neither column can be removed without losing uniqueness.
3. Compare them
Feature	Candidate key	Composite key
Meaning	Minimal set of columns that uniquely identifies a row	Key consisting of multiple columns
Number of columns	One or more	Two or more
Must guarantee uniqueness?	Yes	Yes, when used as a key
Must be minimal?	Yes	Not necessarily, unless it is also a candidate key

Interview takeaway

A candidate key is defined by uniqueness and minimality, whereas a composite key is defined by having multiple attributes. A composite key can also be a candidate key when it is minimal and uniquely identifies each record.

2. ###
