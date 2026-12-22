https://chatgpt.com/s/p_6b29400ce25481919a308e96784d7f92
Linear Regression Model:
f_w,b(x) = wx + b

Cost Function:
J(w, b) = (1 / 2m) * Σ [from i=1 to m] (f_w,b(x^(i)) - y^(i))^2

Gradient Descent Algorithm:
repeat until convergence {
    w = w - α * (∂/∂w) J(w, b)
    b = b - α * (∂/∂b) J(w, b)
}

Partial Derivatives (Expanded):
(∂/∂w) J(w, b) = (1 / m) * Σ [from i=1 to m] (f_w,b(x^(i)) - y^(i)) * x^(i)
(∂/∂b) J(w, b) = (1 / m) * Σ [from i=1 to m] (f_w,b(x^(i)) - y^(i))

### What is Gradient Descent?
Gradient Descent is an optimization algorithm that repeatedly adjusts a model's parameters to minimize its cost function.

Let's break down the name:
- Gradient: Tells us the direction and steepness of the cost function.
- Descent: Moving in the opposite direction of the gradient to reduce the cost.
Think about standing on top of a hill in a foggy environment. You cannot see the bottom, but you can feel the slope beneath your feet.

You want to reach the lowest point.

What would you do?
1. Check which direction slopes downward.
2. Take a step in that direction.
3. Check the slope again.
4. Take another step.
5. Repeat until you reach the bottom.
That's the basic intuition behind Gradient Descent.

In machine learning:
- The hill represents the cost function.
- Your position represents the current parameter values.
- The slope represents the gradient.
- Moving downhill represents updating the parameters.
- The bottom represents the minimum cost.

The Gradient Descent Formula
Here is the most important formula in this lesson:  `w := w - alpha * (dJ(w) / dw)`
The formula says:

New weight = Old weight − (Learning rate × Gradient)

Remember our previous example:
- Current weight = 0
- Learning rate = 0.1
- Gradient = -4.67
Substitute:
\[
w:=0-0.1(-4.67)
\]

What is Learning Rate (α)?
You might wonder why we multiply the gradient by alpha.

Alpha is called the Learning Rate.

It controls how big a step our algorithm takes when updating its parameters.

Imagine walking down a hill.

You have two choices:

A. Very Small Steps

You take tiny steps toward the bottom.

You'll eventually get there, but it might take many steps.

B. Very Large Steps

You take enormous steps.

You might jump over the bottom repeatedly and fail to settle down.

This is exactly what can happen with Gradient Descent.

| Iteration | Weight (w) | Cost J(w) |
|----------:|-----------:|----------:|
|         0 |      0.000 |     2.333 |
|         1 |      0.467 |     0.664 |
|         2 |      0.716 |     0.189 |
|         3 |      0.848 |     0.054 |
|         4 |      0.919 |     0.015 |
|         5 |      0.957 |     0.004 |

Look at the table!

Our weight is gradually approaching 1, and our cost is continuously decreasing.This is Gradient Descent in action.We started with a bad parameter value, repeatedly calculated the gradient, updated the parameter, and gradually reduced the cost.


| Concept          | What you should remember                                   |
| :--------------- | :--------------------------------------------------------- |
| Gradient Descent | Optimization algorithm that minimizes cost.                |
| Gradient         | Tells us the direction and steepness of change.            |
| Derivative       | Measures how a function changes with respect to a parameter. |
| Learning Rate    | Controls the size of parameter updates.                    |
| Iteration        | One repetition of the update process.                      |
| Convergence      | When the algorithm approaches a stable minimum.            |
