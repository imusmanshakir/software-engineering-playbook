# Binary Cross-Entropy Loss

## 1. What Is Loss?

A **loss function** measures how far a model's prediction is from the correct target. During training, the model learns to minimize its loss by adjusting its parameters.

For binary classification, a common loss function is **Binary Cross-Entropy (BCE)**, also known as **Log Loss**.

## 2. Formula

For a single training example:

L = -[y * ln(p) + (1 - y) * ln(1 - p)]

### Variables

- `L` — Loss for the current example.
- `y` — Actual target label, either 0 or 1.
- `p` — Probability predicted by the model for class 1.
- `ln(x)` — Natural logarithm of x.

## 3. How It Works

The loss depends on how closely the predicted probability matches the actual target.

### Case 1: The Actual Label Is 1

When `y = 1`, the formula simplifies to:

L = -ln(p)

The model should predict a probability close to 1.

| Predicted Probability (p) |  Loss |
| ------------------------: | ----: |
|                      0.90 | 0.105 |
|                      0.50 | 0.693 |
|                      0.01 | 4.605 |

**Interpretation:** The smaller the predicted probability of the correct class, the larger the loss.

### Case 2: The Actual Label Is 0

When `y = 0`, the formula simplifies to:

L = -ln(1 - p)

The model should predict a probability close to 0.

| Predicted Probability (p) |  Loss |
| ------------------------: | ----: |
|                      0.10 | 0.105 |
|                      0.50 | 0.693 |
|                      0.99 | 4.605 |

**Interpretation:** The closer the predicted probability is to 1 when the actual label is 0, the larger the loss.

## 4. Key Intuition

- **Correct and confident prediction:** Produces a low loss.
- **Uncertain prediction:** Produces a higher loss than a confident correct prediction.
- **Confident but incorrect prediction:** Produces a large loss.

Binary cross-entropy heavily penalizes predictions that assign very low probability to the correct class.

## 5. Loss Across Multiple Examples

For a dataset containing N training examples, the average binary cross-entropy loss is:

L_avg = -(1/N) * sum(i = 1 to N) [
y_i * ln(p_i) + (1 - y_i) * ln(1 - p_i)
]

### Variables

- `L_avg` — Average loss across all training examples.
- `N` — Total number of training examples.
- `i` — Index of the current training example.
- `y_i` — Actual label for example i.
- `p_i` — Predicted probability for example i.
- `sum(i = 1 to N)` — Sum the expression for every example from 1 through N.

### Why Calculate the Average Loss?

A single example tells us how well the model predicted one case. Average loss measures the model's overall prediction error across a dataset.

During training, the model's parameters are updated to reduce this loss, typically using gradient descent or one of its variants.

## 6. Important Notes

- **Common use:** Binary classification tasks such as spam detection and fraud detection.
- **Input:** The model's predicted probability for class 1 and the actual binary label.
- **Ideal loss:** Approaches 0 when the model assigns a probability close to the correct label.
- **Numerical stability:** Predictions extremely close to 0 or 1 can cause numerical problems in naive implementations. Machine learning libraries use numerically stable calculations to help avoid them.
- **Other loss functions:** Regression commonly uses Mean Squared Error (MSE), while multiclass classification commonly uses categorical cross-entropy.

## 7. Remember

A **loss function** measures how poorly a model's predictions match the actual targets.

An **optimizer** uses information derived from the loss to update the model's parameters and improve its predictions.

## Classification

Binary Cross-Entropy Loss: Used in binary classification tasks where the goal is to classify inputs into one of two categories.
Categorical Cross-Entropy Loss: Used for multi-class classification problems where the model must choose one class from many.
Hinge Loss: Often used in support vector machines (SVMs) for binary classification tasks.
