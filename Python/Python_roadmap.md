# Python Roadmap — Software Engineer Track

> Goal: Learn Python deeply enough to build production-quality backend software, understand how Python works internally, and use it confidently with FastAPI, databases, testing, and real-world systems.

---

# Phase 1 — Python Fundamentals

## 1. Python Basics

* [ ] What is Python?
* [ ] Python implementations

  * [ ] CPython
  * [ ] PyPy
* [ ] Installing Python
* [ ] Running Python

  * [ ] REPL
  * [ ] `.py` files
  * [ ] `python` command
* [ ] Indentation
* [ ] Comments
* [ ] Statements
* [ ] Expressions
* [ ] Variables
* [ ] Constants / naming conventions

### Data Types

* [ ] `int`
* [ ] `float`
* [ ] `complex`
* [ ] `bool`
* [ ] `str`
* [ ] `None`
* [ ] `list`
* [ ] `tuple`
* [ ] `set`
* [ ] `dict`

### Operators

* [ ] Arithmetic
* [ ] Comparison
* [ ] Logical
* [ ] Assignment
* [ ] Identity: `is`
* [ ] Membership: `in`
* [ ] Bitwise operators

---

# Phase 2 — Control Flow

* [ ] `if`
* [ ] `elif`
* [ ] `else`
* [ ] Nested conditions
* [ ] `for`
* [ ] `while`
* [ ] `break`
* [ ] `continue`
* [ ] `pass`
* [ ] `range()`

### Practice

* [ ] Number problems
* [ ] Pattern problems
* [ ] String problems
* [ ] List problems
* [ ] Small CLI programs

---

# Phase 3 — Functions

* [ ] Defining functions
* [ ] Calling functions
* [ ] Parameters
* [ ] Arguments
* [ ] Return values
* [ ] Positional arguments
* [ ] Keyword arguments
* [ ] Default arguments
* [ ] `*args`
* [ ] `**kwargs`
* [ ] Function annotations

### Deep Understanding

* [ ] Functions are objects
* [ ] First-class functions
* [ ] Passing functions as arguments
* [ ] Returning functions
* [ ] Nested functions
* [ ] Scope
* [ ] LEGB rule
* [ ] `global`
* [ ] `nonlocal`
* [ ] Recursion

---

# Phase 4 — Python Data Structures

## Lists

* [ ] Creating lists
* [ ] Indexing
* [ ] Slicing
* [ ] Adding/removing elements
* [ ] List methods
* [ ] Nested lists

## Tuples

* [ ] Tuple creation
* [ ] Unpacking
* [ ] Tuple immutability
* [ ] When to use tuples

## Sets

* [ ] Set creation
* [ ] Membership
* [ ] Union
* [ ] Intersection
* [ ] Difference

## Dictionaries

* [ ] Key/value model
* [ ] Accessing values
* [ ] Adding/removing entries
* [ ] Dictionary methods
* [ ] Nested dictionaries

## Comprehensions

* [ ] List comprehensions
* [ ] Set comprehensions
* [ ] Dictionary comprehensions
* [ ] Conditional comprehensions

---

# Phase 5 — Python's Object & Memory Model

> Understand what Python variables actually represent.

* [ ] Objects
* [ ] References
* [ ] Variables as references
* [ ] Object identity
* [ ] `id()`
* [ ] `is`
* [ ] `==`
* [ ] Mutable objects
* [ ] Immutable objects
* [ ] Assignment vs copying
* [ ] Shallow copy
* [ ] Deep copy
* [ ] `copy` module
* [ ] Reference counting
* [ ] Garbage collection
* [ ] Circular references

### Experiments

* [ ] `a = b`
* [ ] Mutable vs immutable behavior
* [ ] List copying
* [ ] Dictionary copying
* [ ] `is` vs `==`

---

# Phase 6 — Object-Oriented Programming

## Fundamentals

* [ ] What is OOP?
* [ ] Class
* [ ] Object
* [ ] Instance
* [ ] Attributes
* [ ] Methods
* [ ] `self`
* [ ] `__init__`

## Core Concepts

* [ ] Encapsulation
* [ ] Abstraction
* [ ] Inheritance
* [ ] Polymorphism
* [ ] Composition

## Python OOP

* [ ] Instance attributes
* [ ] Class attributes
* [ ] Instance methods
* [ ] `@classmethod`
* [ ] `@staticmethod`
* [ ] Properties
* [ ] Getters/setters using `property`
* [ ] Method overriding
* [ ] `super()`
* [ ] Multiple inheritance
* [ ] MRO
* [ ] Duck typing

## Special Methods

* [ ] `__str__`
* [ ] `__repr__`
* [ ] `__eq__`
* [ ] `__lt__`
* [ ] `__len__`
* [ ] `__getitem__`
* [ ] `__contains__`
* [ ] `__call__`

## Dataclasses

* [ ] `@dataclass`
* [ ] Frozen dataclasses
* [ ] Default values
* [ ] Dataclass comparison

### Project

* [ ] Build a small OOP application
* [ ] Apply OOP to the Chess project

---

# Phase 7 — Modules & Packages

* [ ] Modules
* [ ] Packages
* [ ] `import`
* [ ] `from ... import`
* [ ] `__init__.py`
* [ ] `__name__`
* [ ] `__main__`
* [ ] `if __name__ == "__main__"`
* [ ] Absolute imports
* [ ] Relative imports
* [ ] Circular imports
* [ ] Python import system
* [ ] `PYTHONPATH`

---

# Phase 8 — Virtual Environments & Packaging

* [ ] `venv`
* [ ] Creating virtual environments
* [ ] Activating environments
* [ ] `pip`
* [ ] Installing packages
* [ ] Uninstalling packages
* [ ] `requirements.txt`
* [ ] `pyproject.toml`
* [ ] Python package structure
* [ ] Dependency management
* [ ] Package versioning

---

# Phase 9 — Exceptions & Error Handling

* [ ] Errors vs exceptions
* [ ] `try`
* [ ] `except`
* [ ] `else`
* [ ] `finally`
* [ ] `raise`
* [ ] Built-in exception hierarchy
* [ ] Custom exceptions
* [ ] Exception propagation
* [ ] Tracebacks
* [ ] Reading tracebacks
* [ ] Exception chaining

### Practice

* [ ] Build custom exception classes
* [ ] Handle errors properly in a CLI application

---

# Phase 10 — Iterators & Generators

* [ ] Iterable
* [ ] Iterator
* [ ] `iter()`
* [ ] `next()`
* [ ] `StopIteration`
* [ ] Generator functions
* [ ] `yield`
* [ ] Generator expressions
* [ ] Lazy evaluation
* [ ] Generator pipelines

### Understand

* [ ] Why generators save memory
* [ ] When to use generators
* [ ] Generator vs list

---

# Phase 11 — Decorators

* [ ] Functions as objects
* [ ] Nested functions
* [ ] Closures
* [ ] Decorators
* [ ] `@decorator`
* [ ] Decorators with arguments
* [ ] `functools.wraps`

### Build

* [ ] Logging decorator
* [ ] Timing decorator
* [ ] Authentication decorator

---

# Phase 12 — Context Managers

* [ ] `with`
* [ ] Resource management
* [ ] `__enter__`
* [ ] `__exit__`
* [ ] `contextlib`
* [ ] Custom context managers

### Understand

* [ ] File management
* [ ] Database connections
* [ ] Locks
* [ ] Cleanup

---

# Phase 13 — Python Execution Model

> Understand what happens after you write Python code.

* [ ] Source code
* [ ] Parsing
* [ ] AST
* [ ] Compilation
* [ ] Bytecode
* [ ] `.pyc`
* [ ] Python Virtual Machine
* [ ] CPython execution model
* [ ] `dis` module

### Experiments

* [ ] Inspect AST
* [ ] Inspect bytecode
* [ ] Compare simple Python programs
* [ ] Understand function calls internally

---

# Phase 14 — Type Hints

* [ ] Why type hints exist
* [ ] Variable annotations
* [ ] Function annotations
* [ ] `list[str]`
* [ ] `dict[str, int]`
* [ ] `tuple`
* [ ] `Optional`
* [ ] `Union`
* [ ] `Literal`
* [ ] `Any`
* [ ] `Callable`
* [ ] `TypedDict`
* [ ] `Protocol`
* [ ] Generics
* [ ] `TypeVar`

### Tools

* [ ] mypy
* [ ] pyright

---

# Phase 15 — Standard Library

Become comfortable with important modules:

* [ ] `os`
* [ ] `sys`
* [ ] `pathlib`
* [ ] `json`
* [ ] `datetime`
* [ ] `time`
* [ ] `math`
* [ ] `random`
* [ ] `re`
* [ ] `collections`
* [ ] `itertools`
* [ ] `functools`
* [ ] `typing`
* [ ] `dataclasses`
* [ ] `enum`
* [ ] `logging`
* [ ] `subprocess`
* [ ] `sqlite3`

---

# Phase 16 — File & Data Handling

* [ ] Reading files
* [ ] Writing files
* [ ] Text files
* [ ] Binary files
* [ ] JSON
* [ ] CSV
* [ ] Paths
* [ ] Serialization
* [ ] Deserialization

---

# Phase 17 — Logging & Debugging

* [ ] `print()` vs logging
* [ ] `logging`
* [ ] Log levels
* [ ] Log handlers
* [ ] Log formatters
* [ ] Debugging
* [ ] Breakpoints
* [ ] Stack traces
* [ ] Profiling basics

---

# Phase 18 — Testing

## pytest

* [ ] Why testing matters
* [ ] Unit tests
* [ ] Integration tests
* [ ] Test structure
* [ ] Assertions
* [ ] Fixtures
* [ ] Parametrization
* [ ] Mocking
* [ ] `unittest.mock`
* [ ] Test coverage

### Practice

* [ ] Test Chess engine
* [ ] Test FastAPI endpoints
* [ ] Test database operations

---

# Phase 19 — Async Programming

> One of the most important topics for backend Python.

* [ ] Synchronous programming
* [ ] Blocking operations
* [ ] Non-blocking operations
* [ ] Concurrency
* [ ] Parallelism
* [ ] I/O-bound work
* [ ] CPU-bound work
* [ ] `async`
* [ ] `await`
* [ ] Coroutines
* [ ] Tasks
* [ ] Futures

---

# Phase 20 — Python Event Loop

## asyncio

* [ ] What is an event loop?
* [ ] `asyncio`
* [ ] Creating/running an event loop
* [ ] Coroutines
* [ ] Tasks
* [ ] Futures
* [ ] `asyncio.run()`
* [ ] `asyncio.create_task()`
* [ ] `asyncio.gather()`
* [ ] `asyncio.sleep()`

## Deep Understanding

* [ ] How `await` works conceptually
* [ ] How tasks are scheduled
* [ ] Event loop lifecycle
* [ ] Blocking the event loop
* [ ] Async I/O
* [ ] Async context managers
* [ ] Async iterators
* [ ] Async generators

### Compare With JavaScript

* [ ] JS Event Loop vs Python Event Loop
* [ ] Promise vs Coroutine
* [ ] `async/await`
* [ ] Task scheduling
* [ ] Microtasks vs asyncio scheduling

---

# Phase 21 — Concurrency

## Threading

* [ ] Threads
* [ ] `threading`
* [ ] Thread lifecycle
* [ ] Shared state
* [ ] Race conditions
* [ ] Locks
* [ ] `Lock`
* [ ] `RLock`
* [ ] Thread pools

## Multiprocessing

* [ ] Processes
* [ ] `multiprocessing`
* [ ] Process communication
* [ ] Process pools

## GIL

* [ ] What is the GIL?
* [ ] Why it exists
* [ ] GIL and threads
* [ ] CPU-bound workloads
* [ ] I/O-bound workloads
* [ ] When to use threads
* [ ] When to use multiprocessing
* [ ] When to use asyncio

---

# Phase 22 — HTTP & Networking

Before becoming a backend engineer, understand the network.

* [ ] Client/server model
* [ ] IP
* [ ] TCP
* [ ] UDP
* [ ] Ports
* [ ] DNS
* [ ] HTTP
* [ ] HTTPS
* [ ] TLS
* [ ] Request
* [ ] Response
* [ ] HTTP methods
* [ ] Status codes
* [ ] Headers
* [ ] Cookies
* [ ] Sessions
* [ ] REST
* [ ] JSON
* [ ] WebSockets

### Python

* [ ] `requests`
* [ ] `httpx`
* [ ] Async HTTP clients

---

# Phase 23 — Databases

## SQL

* [ ] Tables
* [ ] Rows
* [ ] Columns
* [ ] Primary keys
* [ ] Foreign keys
* [ ] CRUD
* [ ] SELECT
* [ ] WHERE
* [ ] JOIN
* [ ] GROUP BY
* [ ] ORDER BY
* [ ] Indexes
* [ ] Transactions
* [ ] ACID

## PostgreSQL

* [ ] PostgreSQL basics
* [ ] Database design
* [ ] Relationships
* [ ] Indexing
* [ ] Query optimization

## Python Database Access

* [ ] Database drivers
* [ ] Connection pooling
* [ ] ORM concepts
* [ ] SQLAlchemy
* [ ] Alembic migrations

---

# Phase 24 — FastAPI

> Only after Python fundamentals + async + HTTP are comfortable.

* [ ] FastAPI fundamentals
* [ ] Routes
* [ ] Path parameters
* [ ] Query parameters
* [ ] Request bodies
* [ ] Response models
* [ ] Pydantic
* [ ] Validation
* [ ] Dependency injection
* [ ] Middleware
* [ ] Authentication
* [ ] Authorization
* [ ] Error handling
* [ ] Background tasks
* [ ] Async endpoints
* [ ] Database integration
* [ ] Testing APIs
* [ ] OpenAPI
* [ ] API documentation

---

# Phase 25 — Software Engineering

## Clean Code

* [ ] Meaningful names
* [ ] Small functions
* [ ] Single responsibility
* [ ] Avoid unnecessary complexity
* [ ] DRY
* [ ] KISS
* [ ] YAGNI

## Design Principles

* [ ] SOLID
* [ ] High cohesion
* [ ] Low coupling
* [ ] Composition over inheritance
* [ ] Separation of concerns
* [ ] Dependency injection

## Design Patterns

Learn patterns when they solve real problems:

* [ ] Factory
* [ ] Strategy
* [ ] Adapter
* [ ] Repository
* [ ] Observer
* [ ] Singleton — understand why it is often avoided

---

# Phase 26 — Backend Architecture

* [ ] Layered architecture
* [ ] MVC concepts
* [ ] Service layer
* [ ] Repository layer
* [ ] Domain layer
* [ ] API layer
* [ ] Dependency injection
* [ ] Configuration management
* [ ] Environment variables
* [ ] Error handling strategy
* [ ] Logging strategy

### Build

* [ ] Production-style FastAPI application

---

# Phase 27 — Security

* [ ] Authentication
* [ ] Authorization
* [ ] Password hashing
* [ ] JWT
* [ ] Sessions
* [ ] CORS
* [ ] CSRF
* [ ] SQL injection
* [ ] XSS
* [ ] Input validation
* [ ] Secrets management
* [ ] HTTPS
* [ ] Rate limiting

---

# Phase 28 — Performance

* [ ] Big-O
* [ ] Profiling
* [ ] CPU bottlenecks
* [ ] Memory bottlenecks
* [ ] Database bottlenecks
* [ ] Network bottlenecks
* [ ] Caching
* [ ] Connection pooling
* [ ] Lazy loading
* [ ] Pagination
* [ ] Query optimization

---

# Phase 29 — Production Engineering

* [ ] Linux processes
* [ ] Environment variables
* [ ] Configuration
* [ ] Logging
* [ ] Monitoring
* [ ] Health checks
* [ ] Docker
* [ ] Docker Compose
* [ ] Reverse proxy
* [ ] Nginx
* [ ] Gunicorn/Uvicorn
* [ ] CI/CD
* [ ] Deployment
* [ ] Application monitoring

---

# Phase 30 — Advanced Python

Learn these after becoming comfortable with real projects.

* [ ] Descriptors
* [ ] `__get__`
* [ ] `__set__`
* [ ] `__delete__`
* [ ] Metaclasses
* [ ] `__new__`
* [ ] Advanced decorators
* [ ] Advanced generators
* [ ] Advanced typing
* [ ] Protocols
* [ ] Python internals
* [ ] CPython internals
* [ ] Performance optimization

---

# Projects

## Project 1 — Python CLI

Build a command-line application using:

* Functions
* Data structures
* File handling
* Exceptions
* Modules

---

## Project 2 — OOP Application

Build an application using:

* Classes
* Objects
* Inheritance
* Composition
* Dataclasses
* Exceptions

---

## Project 3 — Chess Engine

Apply:

* OOP
* Enums
* Dataclasses
* Type hints
* Testing
* Algorithms
* Clean architecture

---

## Project 4 — Async Application

Build something using:

* `asyncio`
* Async HTTP
* Concurrent tasks
* Error handling

---

## Project 5 — FastAPI Backend

Build a production-style API using:

* FastAPI
* Pydantic
* PostgreSQL
* SQLAlchemy
* Authentication
* Testing
* Docker

---

## Final Project — Production Backend

Build a complete application with:

* FastAPI
* PostgreSQL
* Redis
* Authentication
* Background jobs
* Async programming
* Testing
* Docker
* CI/CD
* Logging
* Monitoring
* Deployment

---

# Learning Method

For every important topic:

1. Understand the problem
2. Learn the concept
3. Understand the mental model
4. Write a minimal example
5. Trace execution
6. Experiment with the code
7. Compare with JavaScript/C++
8. Solve a small exercise
9. Apply it to a real project
10. Explain it without notes

> Do not memorize Python.
>
> Understand Python.

---

# Recommended Order

### Core Python

1. Fundamentals
2. Control flow
3. Functions
4. Data structures
5. Object & memory model
6. OOP
7. Modules & packages
8. Exceptions
9. Iterators & generators
10. Decorators
11. Context managers
12. Type hints

### Python Internals

13. Execution model
14. AST
15. Bytecode
16. CPython
17. Memory management
18. Garbage collection

### Concurrency

19. Synchronous programming
20. Async programming
21. `asyncio`
22. Event loop
23. Threading
24. Multiprocessing
25. GIL

### Professional Python

26. Standard library
27. Logging
28. Testing
29. Packaging
30. Code quality

### Backend Engineering

31. HTTP
32. Networking
33. SQL
34. PostgreSQL
35. SQLAlchemy
36. FastAPI
37. Authentication
38. Security
39. Architecture
40. Performance
41. Docker
42. Deployment
43. CI/CD
44. Monitoring

---

# Final Goal

By the end of this roadmap, I should be able to:

* [ ] Read professional Python code
* [ ] Write clean Python code
* [ ] Explain how Python executes code
* [ ] Understand Python's memory model
* [ ] Build OOP systems
* [ ] Understand async programming
* [ ] Explain Python's event loop
* [ ] Understand threads vs processes vs async
* [ ] Explain the GIL
* [ ] Write tests with pytest
* [ ] Design REST APIs
* [ ] Build FastAPI backends
* [ ] Work with PostgreSQL
* [ ] Design maintainable backend architecture
* [ ] Debug production problems
* [ ] Containerize applications
* [ ] Deploy Python applications
* [ ] Understand the trade-offs behind engineering decisions

**The goal is not to become someone who knows Python syntax.

The goal is to become a software engineer who happens to be very strong with Python.**
