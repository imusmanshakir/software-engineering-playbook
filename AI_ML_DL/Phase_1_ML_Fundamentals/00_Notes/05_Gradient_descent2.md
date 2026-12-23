# 1. ### Understanding Gradient Descent Calculations

We are using a simplified linear regression model with one parameter (w) and no bias (b).

**Training dataset:**

| Example | x (Input) | y (Actual Output) |
|---|---:|---:|
| 1 | 1 | 1 |
| 2 | 2 | 2 |
| 3 | 3 | 3 |

```python
import numpy as np

x_train = np.array([1, 2, 3])
y_train = np.array([1, 2, 3])
```

**Initial parameters:**

```python
w = 0
alpha = 0.1
m = len(x_train)  # 3 training examples
```

| Symbol | Meaning |
|---|---|
| `w` | Model weight (parameter). |
| `alpha` | Learning rate. |
| `m` | Number of training examples. |
| `x` | Input features. |
| `y` | Actual output values. |
| `f(x)` | Model predictions. |

# 2. ### Step A: Calculate Predictions

Our simplified linear regression model:

`f_w(x) = w * x`

With initial weight `w = 0`:

| x | Calculation | Prediction |
|---:|---|---:|
| 1 | 0 × 1 | 0 |
| 2 | 0 × 2 | 0 |
| 3 | 0 × 3 | 0 |

**Python:**

```python
predictions = w * x_train

print(predictions)
# [0 0 0]
```

The model predicts zero for all three examples.

# 3. ### Step B: Calculate Prediction Errors

Formula:

`Error = Prediction - Actual Output`

| x | Actual y | Prediction | Error |
|---:|---:|---:|---:|
| 1 | 1 | 0 | -1 |
| 2 | 2 | 0 | -2 |
| 3 | 3 | 0 | -3 |

**Python:**

```python
errors = predictions - y_train

print(errors)
# [-1 -2 -3]
```

Negative errors mean the model is underpredicting the actual values.

# 4. ### Step C: Calculate Cost Function

The squared-error cost function:

`J(w) = (1 / 2m) * Σ(prediction - actual)²`

First, square individual errors:

| Error | Squared Error |
|---:|---:|
| -1 | 1 |
| -2 | 4 |
| -3 | 9 |

Add them:

`1 + 4 + 9 = 14`

Divide by `2m`:

`J(0) = 14 / (2 × 3)`

`J(0) = 14 / 6`

`J(0) = 2.3333`

**Python:**

```python
cost = np.sum(errors ** 2) / (2 * m)

print(cost)
# 2.3333
```

# 5. ### Step D: Understand Gradient Calculation

The gradient tells us how the cost function changes when we change the model parameter `w`.

Cost function:

`J(w) = (1 / 2m) * Σ(wx - y)²`

Taking the derivative with respect to `w`:

`dJ(w)/dw = (1/m) * Σ((wx - y) * x)`

Therefore:

`Gradient = (1/m) * Σ(Error * Input)`

**Why do we multiply errors by x?**

Because when differentiating the squared-error cost function using the chain rule, the derivative of `(wx - y)` with respect to `w` is `x`.

This is where the multiplication by `x` comes from.

# 6. ### Step E: Calculate Gradient Manually

We already have:

`x_train = [1, 2, 3]`

`errors = [-1, -2, -3]`

Multiply corresponding elements:

| Error | Input (x) | Error × Input |
|---:|---:|---:|
| -1 | 1 | -1 |
| -2 | 2 | -4 |
| -3 | 3 | -9 |

Add the results:

`-1 + (-4) + (-9) = -14`

Divide by the number of training examples:

`Gradient = -14 / 3`

`Gradient = -4.6667`

**Python:**

```python
gradient = np.sum(errors * x_train) / m

print(gradient)
# -4.6667
```

Important: We do not simply add the errors. We multiply each error by its corresponding input before summing.

# 7. ### Step F: Update the Weight

Gradient Descent update formula:

`w = w - alpha * gradient`

Our values:

| Parameter | Value |
|---|---:|
| Current weight (w) | 0 |
| Learning rate (alpha) | 0.1 |
| Gradient | -4.6667 |

Substitute:

`w_new = 0 - (0.1 × -4.6667)`

`w_new = 0 + 0.46667`

`w_new = 0.46667`

**Python:**

```python
w = w - alpha * gradient

print(w)
# 0.46667
```

Our weight increased from 0 to approximately 0.46667 because the gradient was negative.

# 8. ### Step G: Repeat With the Updated Weight

Gradient Descent repeats the entire process using the updated weight.

New weight:

`w = 0.46667`

**New predictions:**

`f(x) = 0.46667 * x`

| x | Actual y | New Prediction |
|---:|---:|---:|
| 1 | 1 | 0.46667 |
| 2 | 2 | 0.93334 |
| 3 | 3 | 1.40001 |

**New errors:**

`errors = predictions - y_train`

| Prediction | Actual y | Error |
|---:|---:|---:|
| 0.46667 | 1 | -0.53333 |
| 0.93334 | 2 | -1.06666 |
| 1.40001 | 3 | -1.59999 |

**Calculate the new gradient:**

Multiply errors by their corresponding inputs:

| Error | Input (x) | Error × Input |
|---:|---:|---:|
| -0.53333 | 1 | -0.53333 |
| -1.06666 | 2 | -2.13332 |
| -1.59999 | 3 | -4.79997 |

Add:

`-0.53333 - 2.13332 - 4.79997 ≈ -7.46667`

Divide by three:

`Gradient ≈ -2.48889`

**Update weight again:**

`w_new = 0.46667 - (0.1 × -2.48889)`

`w_new ≈ 0.71556`

Our weight is getting closer to 1.

# 9. ### Complete Gradient Descent Cycle

| Stage | Iteration 0 | Iteration 1 |
|---|---:|---:|
| Current weight | 0.00000 | 0.46667 |
| Predictions | [0, 0, 0] | [0.46667, 0.93334, 1.40001] |
| Errors | [-1, -2, -3] | [-0.53333, -1.06666, -1.59999] |
| Gradient | -4.66667 | -2.48889 |
| Updated weight | 0.46667 | 0.71556 |
| Cost | 2.33333 | 0.66444 |

Each iteration uses the latest weight to calculate new predictions, errors, cost and gradient.

# 10. ### Python Implementation

```python
import numpy as np

# Training data
x_train = np.array([1, 2, 3])
y_train = np.array([1, 2, 3])

# Cost function
def compute_cost(x, y, w):
    m = len(x)
    predictions = w * x
    errors = predictions - y

    return np.sum(errors ** 2) / (2 * m)


# Gradient calculation
def compute_gradient(x, y, w):
    m = len(x)

    predictions = w * x
    errors = predictions - y

    gradient = np.sum(errors * x) / m

    return gradient


# Gradient Descent
def gradient_descent(x, y, w, alpha, iterations):

    for i in range(iterations):

        cost = compute_cost(x, y, w)
        gradient = compute_gradient(x, y, w)

        print(f"\nIteration: {i}")
        print(f"Weight: {w:.4f}")
        print(f"Cost: {cost:.4f}")
        print(f"Gradient: {gradient:.4f}")

        # Update weight
        w = w - alpha * gradient

    return w


# Initial parameters
initial_w = 0
learning_rate = 0.1
iterations = 10

# Run Gradient Descent
final_w = gradient_descent(
    x_train,
    y_train,
    initial_w,
    learning_rate,
    iterations
)

print("\nFinal weight:", final_w)
print("Final cost:", compute_cost(x_train, y_train, final_w))
```

# 11. ### Key Takeaways

| Concept | Calculation |
|---|---|
| Predictions | `w * x` |
| Errors | `predictions - y` |
| Squared Errors | `errors ** 2` |
| Cost | `np.sum(errors ** 2) / (2 * m)` |
| Gradient | `np.sum(errors * x) / m` |
| Weight Update | `w - alpha * gradient` |

**Remember the distinction:**

- Cost tells us how large the prediction errors are.
- Gradient tells us how the cost changes with respect to a parameter.
- Gradient Descent uses the gradient to update the parameter.
- Repeating this process helps minimize the cost.

**Scope:** These calculations use univariate linear regression with `b = 0`. For the full model `f(x) = wx + b`, we also calculate and update the bias parameter.
