###### Cost Function
Before understanding Gradient Descent, you need to understand Cost Function properly. It is one of the most important concepts in machine learning because it gives us a mathematical way to measure how well our model is performing.

1. What is a Cost Function?
Imagine that we are developing a machine-learning model to predict house prices.
We give the model information about houses, such as their sizes, and ask it to predict their prices.

2. Our model is making predictions, but how do we know whether those predictions are good?
We need a way to measure the difference between the model's predictions and the actual prices.

3. That's where the Cost Function comes in.
A cost function measures how poorly or accurately a machine-learning model's predictions match the actual values in the training dataset.

Think of it this way:
- Lower cost = Predictions are closer to actual values.
- Higher cost = Predictions are further away from actual values.
- Our objective during training = Minimize the cost.
The cost function gives the learning algorithm a numerical objective to optimize.


##### What is a Loss Function?
Before going further, understand the difference between Loss and Cost.

They are related but not identical.

Loss Function: Measures the prediction error for a single training example.

Cost Function: Aggregates the losses across the entire training dataset.

For example, imagine we have 3 houses.

For each house, we calculate how far our prediction is from its actual price. Each individual error is evaluated using a loss function.

Then we combine these individual losses to calculate the overall cost.

4. Mathematical Formula of Cost Function
Now let's introduce the mathematical notation used in Andrew Ng's course.

For a single training example:
`Loss = 1/2 × (Prediction - Actual Value)²`

For the entire training dataset:
`J(w, b) = (1 / 2m) × Σ (f_w,b(x⁽ⁱ⁾) - y⁽ⁱ⁾)²`

| Symbol      | Meaning                                    |
| ----------- | ------------------------------------------ |
| J(w, b)     | Cost function.                             |
| w           | Model's weight parameter.                  |
| b           | Model's bias parameter.                    |
| m           | Total number of training examples.         |
| x⁽ⁱ⁾          | Input feature of the i-th training example.|
| y⁽ⁱ⁾          | Actual output of the i-th training example.|
| f_w,b(x⁽ⁱ⁾)   | Model's prediction for the i-th example.   |
| Σ           | Summation (add all the squared errors).    |

You might wonder why we divide by 2m.
There are two reasons:

1. Divide by m
We want the average error across all training examples instead of simply adding all the errors.

2. Divide by 2
The factor of 2 makes the derivative simpler when we later apply Gradient Descent.
It does not change which values of w and b minimize the cost.

#### Important Concepts to Remember

| Concept       | Explanation                                                                  |
| ------------- | ---------------------------------------------------------------------------- |
| Cost Function | Measures overall model prediction error.                                     |
| Loss Function | Measures error for an individual example.                                    |
| Squared Error | Squares the difference between prediction and actual value.                  |
| Training      | Process of learning model parameters.                                        |
| Optimization  | Finding parameters that minimize cost.                                       |
| Minimum Cost  | The lowest value of the cost function for the given optimization problem.    |

#### Types of Cost Functions
Mean Squared Error(MSE)
MSE is one of the most widely used cost functions for regression. It measures the average squared difference between the actual and predicted values. The formula for MSE is:
`MSE = (1 / n) * Σ(y_i - y_hat_i)^2`

Mean Absolute Error(MAE)
MAE calculates the average of the absolute differences between the actual and predicted values. The formula for MAE is:
`MAE = (1 / n) * Σ|y_i - y_hat_i|`

Huber Loss
Huber Loss is a combination of MSE and MAE, designed to be robust to outliers while still being sensitive to smaller errors. It uses a threshold parameter to determine whether to use a quadratic loss (like MSE) or a linear loss (like MAE). The formula is:
`Huber = (1 / n) * Σ L_δ(y_i, y_hat_i)
 where L_δ = 0.5 * (y_i - y_hat_i)^2                if |y_i - y_hat_i| <= δ
 otherwise
 δ * (|y_i - y_hat_i| - 0.5 * δ)   
`
Implementation in Python:

def compute_cost(x, y, w):
    m = len(x)

    predictions = w * x
    errors = predictions - y

    return np.sum(errors ** 2) / (2 * m)
