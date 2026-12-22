# 1. Lists
# A list is an ordered collection of elements. It allows duplicate values and can contain different data types.
# Creating a list using square brackets []

numbers = [10, 20, 30, 40, 50]

# A list can contain different data types
student = ["Usman", 23, 3.01, True]

# A list can also contain duplicate values
values = [10, 20, 10, 30, 20]

print(numbers)
# Output: [10, 20, 30, 40, 50]

print(student)
# Output: ['Usman', 23, 3.01, True]

languages = ["Python", "C++", "Java", "JavaScript"]

# Accessing elements using positive indexes
print(languages[0])  # Python
print(languages[1])  # C++
print(languages[2])  # Java

# Negative indexing starts from the end
print(languages[-1])  # JavaScript
print(languages[-2])  # Java

 print("Modifying list elements")
# Lists are mutable, which means you can change their elements after creating them.

# Modifying an existing element
languages[1] = "Rust"

print(languages)
# Output: ['Python', 'Rust', 'Java']

# Changing the first element
languages[0] = "Python 3"

print(languages)
# Output: ['Python 3', 'Rust', 'Java']
