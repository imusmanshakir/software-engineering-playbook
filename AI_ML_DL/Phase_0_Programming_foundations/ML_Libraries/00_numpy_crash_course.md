# NumPy – Crash Course

## 1. ### What is NumPy?
- NumPy = Numerical Python.
- Python library for numerical and scientific computing.
- Provides multidimensional arrays (`ndarray`).
- Supports vectorized mathematical operations, linear algebra and statistics.
- Widely used in Machine Learning, Deep Learning and Data Science.

## 2. ### NumPy Arrays (ndarray)

Main data structure in NumPy.

**Creating arrays:**
```python
a = np.array([1, 2, 3])              # 1D
b = np.array([[1, 2], [3, 4]])      # 2D
```

**Dimensions:**

| Type | Structure |
|---|---|
| 1D | `[1, 2, 3]` |
| 2D | `[[1, 2], [3, 4]]` |
| 3D | Multiple 2D arrays stacked together |

**Array properties:**

```python
a.shape       # Dimensions / shape
a.ndim        # Number of dimensions
a.size        # Total number of elements
a.dtype       # Data type
```

## 3. ### Array Creation Functions

```python
np.array([1, 2, 3])        # Create array
np.zeros((2, 3))           # Array filled with zeros
np.ones((2, 3))            # Array filled with ones
np.full((2, 3), 5)         # Array filled with a specified value
np.eye(3)                  # 3x3 identity matrix
np.arange(0, 10, 2)        # Sequence with step size
np.linspace(0, 10, 5)      # 5 evenly spaced values
```

**Difference:**

- `arange(start, stop, step)` → Specify step size.
- `linspace(start, stop, num)` → Specify number of values.

## 4. ### Data Types (dtype)

NumPy arrays contain elements with a defined data type.

| Data type | Description |
|---|---|
| `int32` | 32-bit integer |
| `int64` | 64-bit integer |
| `float32` | 32-bit floating-point |
| `float64` | 64-bit floating-point |
| `bool` | Boolean values |

**Examples:**
```python
a = np.array([1, 2, 3], dtype=np.float32)
a.astype(np.int32)       # Convert data type
```

## 5. ### Indexing and Slicing

**1D indexing:**
```python
a = np.array([10, 20, 30, 40, 50])

a[0]        # First element: 10
a[-1]       # Last element: 50
a[1:4]      # [20, 30, 40]
a[:3]       # First three elements
a[2:]       # From index 2 to end
a[::2]      # Every second element
```

**2D indexing:**
```python
a = np.array([[1, 2, 3],
              [4, 5, 6]])

a[0, 1]     # Row 0, column 1 → 2
a[1, 2]     # Row 1, column 2 → 6
a[0, :]     # First row
a[:, 1]     # Second column
```

Syntax: `array[row, column]`

## 6. ### Mathematical Operations

NumPy supports element-wise operations.

```python
a = np.array([10, 20, 30])
b = np.array([2, 4, 5])

a + b       # [12, 24, 35]
a - b       # [8, 16, 25]
a * b       # [20, 80, 150]
a / b       # [5, 5, 6]
a ** 2      # [100, 400, 900]
a % 3       # Remainder
```

**Scalar operations:**
```python
a + 5       # Add 5 to every element
a * 2       # Multiply every element by 2
a / 10      # Divide every element by 10
```

**Important:** NumPy performs element-wise operations when arrays have compatible shapes.

## 7. ### Mathematical and Statistical Functions

```python
np.sum(a)       # Sum of elements
np.mean(a)      # Average
np.median(a)    # Median
np.max(a)       # Maximum
np.min(a)       # Minimum
np.std(a)       # Standard deviation
np.var(a)       # Variance
np.sqrt(a)      # Square root
np.abs(a)       # Absolute values
np.argmax(a)    # Index of maximum value
np.argmin(a)    # Index of minimum value
```

## 8. ### Axis Parameter

Used to perform operations along a particular dimension.

```python
a = np.array([[10, 20, 30],
              [40, 50, 60]])

np.sum(a)             # 210
np.sum(a, axis=0)     # [50, 70, 90] → Column sums
np.sum(a, axis=1)     # [60, 150] → Row sums
```

| Axis | Result |
|---|---|
| No axis | Entire array |
| `axis=0` | Reduce rows; calculate column-wise |
| `axis=1` | Reduce columns; calculate row-wise |

The same axis concept applies to functions such as `mean()`, `max()` and `min()`.

## 9. ### Broadcasting

Broadcasting allows mathematical operations between arrays of compatible shapes without explicitly creating repeated arrays.

**Scalar broadcasting:**
```python
a = np.array([1, 2, 3])

a + 5
# [6, 7, 8]
```

**Array broadcasting:**
```python
a = np.array([[1, 2, 3],
              [4, 5, 6]])

b = np.array([10, 20, 30])

a + b
# [[11, 22, 33],
#  [14, 25, 36]]
```

**Broadcasting compatibility rules:**

Compare dimensions from right to left. Two dimensions are compatible when:
- They are equal.
- One of them is 1.

Otherwise, broadcasting fails.

## 10. ### Reshaping Arrays

Changes the shape of an array without changing its elements.

```python
a = np.array([1, 2, 3, 4, 5, 6])

a.reshape(2, 3)
# [[1, 2, 3],
#  [4, 5, 6]]

a.reshape(3, 2)
# [[1, 2],
#  [3, 4],
#  [5, 6]]
```

**Other useful operations:**
```python
a.flatten()       # Return flattened copy
a.ravel()         # Return flattened array (often a view)
a.T               # Transpose
a.reshape(-1, 1)  # Column vector
a.reshape(1, -1)  # Row vector
```

**Important shape distinction:**

```python
a = np.array([1, 2, 3])

a.shape
# (3,)

a.reshape(-1, 1).shape
# (3, 1)

a.reshape(1, -1).shape
# (1, 3)
```

`(3,)`, `(3,1)` and `(1,3)` are different shapes.

## 11. ### Matrix Operations and Linear Algebra

Important for Machine Learning and Neural Networks.

**Element-wise multiplication:**
```python
a * b
```

**Matrix multiplication:**
```python
a @ b
np.matmul(a, b)
```

**Dot product:**
```python
np.dot(a, b)
```

**Other linear algebra functions:**
```python
np.linalg.det(a)       # Determinant
np.linalg.inv(a)       # Matrix inverse
np.linalg.norm(a)      # Vector/matrix norm
np.linalg.solve(a, b)  # Solve linear equations
```

**Important distinction:**

| Operator | Operation |
|---|---|
| `*` | Element-wise multiplication |
| `@` | Matrix multiplication |
| `np.dot()` | Dot product / matrix multiplication depending on dimensions |

## 12. ### Boolean Indexing and Filtering

Used to filter data based on conditions.

```python
a = np.array([10, 20, 30, 40, 50])

a > 25
# [False, False, True, True, True]

a[a > 25]
# [30, 40, 50]
```

**Multiple conditions:**
```python
a[(a > 20) & (a < 50)]
# [30, 40]
```

Operators:
- `&` → AND
- `|` → OR
- `~` → NOT

Use parentheses around individual conditions.

## 13. ### Random Number Generation

Useful for initializing parameters, generating sample data and experiments.

**Recommended modern approach:**
```python
rng = np.random.default_rng(seed=42)

rng.random(5)          # Random floats between 0 and 1
rng.integers(1, 10, 5) # Random integers from 1 to 9
rng.normal(0, 1, 5)    # Normal distribution
```

Setting a seed makes random results reproducible.

## 14. ### Vectorization

Vectorization means performing operations on entire arrays instead of manually iterating through individual elements.

**Without vectorization:**
```python
a = [1, 2, 3]
result = []

for x in a:
    result.append(x * 2)
```

**With NumPy:**
```python
a = np.array([1, 2, 3])

result = a * 2
```

Vectorization generally produces cleaner and faster numerical code because NumPy uses optimized low-level implementations.

## 15. ### Copy vs View

Important when modifying arrays.

**View:**
```python
a = np.array([1, 2, 3])
b = a.view()

b[0] = 100

print(a)
# [100, 2, 3]
```

A view shares the underlying data with the original array.

**Copy:**
```python
a = np.array([1, 2, 3])
b = a.copy()

b[0] = 100

print(a)
# [1, 2, 3]
```

A copy creates independent data.

Note: Basic slicing generally creates views, while advanced indexing generally creates copies.

## 16. ### NumPy in Machine Learning

Common operations used when implementing ML algorithms:

```python
# Training data
x_train = np.array([1, 2, 3])
y_train = np.array([1, 2, 3])

# Predictions
predictions = w * x_train

# Prediction errors
errors = predictions - y_train

# Squared errors
squared_errors = errors ** 2

# Total squared error
total_error = np.sum(squared_errors)

# Number of training examples
m = len(x_train)

# Cost function
cost = total_error / (2 * m)

# Gradient calculation
gradient = np.sum(errors * x_train) / m

# Parameter update
w = w - learning_rate * gradient
```

## 17. ### Essential NumPy Reference Table

| Function / Attribute | Purpose |
|---|---|
| `np.array()` | Create array |
| `np.zeros()` | Create zero array |
| `np.ones()` | Create one array |
| `np.arange()` | Generate sequence |
| `np.linspace()` | Generate evenly spaced values |
| `.shape` | Inspect dimensions |
| `.ndim` | Number of dimensions |
| `.size` | Total elements |
| `.dtype` | Data type |
| `.reshape()` | Change shape |
| `.T` | Transpose |
| `np.sum()` | Sum |
| `np.mean()` | Average |
| `np.std()` | Standard deviation |
| `np.max()` | Maximum |
| `np.min()` | Minimum |
| `np.sqrt()` | Square root |
| `np.dot()` | Dot product |
| `np.matmul()` | Matrix multiplication |
| `np.linalg` | Linear algebra operations |
| `np.where()` | Conditional element selection |
| `np.concatenate()` | Join arrays |
| `np.unique()` | Find unique elements |

## 18. ### Practical Exercises

1. Create a 1D array containing numbers from 1 to 20.
2. Create a 3 × 3 matrix using `np.array()`.
3. Find the shape, dimensions and total number of elements.
4. Calculate the sum, mean, maximum and minimum of an array.
5. Extract the first row and second column of a matrix.
6. Reshape a 1D array of 12 elements into a 3 × 4 matrix.
7. Multiply two arrays element-wise.
8. Perform matrix multiplication using `@`.
9. Filter all values greater than 50 using Boolean indexing.
10. Calculate the cost function of a linear regression model using NumPy.

## 19. ### What to Study Next

For Machine Learning, prioritize these subjects:

| Priority | Topic |
|---|---|
| Essential | Arrays, dimensions and shapes |
| Essential | Indexing and slicing |
| Essential | Vectorized operations |
| Essential | Broadcasting |
| Essential | Aggregation and axis |
| Essential | Reshaping |
| Essential | Dot product and matrix multiplication |
| Useful | Boolean indexing |
| Useful | Random number generation |
| Useful | Copy vs view |
| Later | Advanced broadcasting |
| Later | Advanced linear algebra |
| Later | Performance optimization |

**Learning objective:** Be comfortable reading and writing NumPy code used in Linear Regression, Logistic Regression, Gradient Descent and Neural Networks.
