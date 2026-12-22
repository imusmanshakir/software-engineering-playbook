### What is the difference between Cost Function and Gradient Descent? Why do we need both?

A cost function is a score that measures how wrong your model's predictions are across the training data, while gradient descent is the algorithm that adjusts your model's parameters to drive that score down. In short: the cost function defines the target (a lower number), and gradient descent walks toward it.

Side-by-Side Difference

• Role: Cost function = evaluation metric / objective; Gradient descent = optimization procedure.
• Output: Cost function = a single error number (often written as J) for a given set of weights and biases. Gradient descent = updated parameter values after stepping opposite the gradient.
• Examples: Cost functions include Mean Squared Error (MSE), Mean Absolute Error (MAE), and cross-entropy / log loss. Gradient descent variants include batch, stochastic (SGD), and mini-batch.

#### what is local minimum in gradient descent??
