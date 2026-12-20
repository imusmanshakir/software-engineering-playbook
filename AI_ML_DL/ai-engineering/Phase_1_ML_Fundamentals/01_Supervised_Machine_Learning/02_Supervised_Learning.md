2. ### What is Supervised Learning?

## A. Understanding Supervised Learning

Supervised Learning is a type of Machine Learning in which an algorithm learns a relationship between inputs and their corresponding correct outputs using labelled training data.

The fundamental idea is simple:

We provide examples containing both:
1. Input data (features).
2. Correct answers (labels or targets).

The learning algorithm uses these examples to identify patterns and build a model that can predict outputs for previously unseen inputs.

### Example: House Price Prediction

Suppose we want to build a model that predicts house prices.

We collect historical data:

| House Size (sq. ft.) | Bedrooms | Actual Price |
|---:|---:|---:|
| 1000 | 2 | $150,000 |
| 1500 | 3 | $200,000 |
| 2000 | 3 | $250,000 |
| 2500 | 4 | $300,000 |
| 3000 | 4 | $350,000 |

We provide this information to a learning algorithm.

The algorithm examines the relationship between house characteristics and their actual selling prices.

After training, we give the model a new house:

- Size: 1800 sq. ft.
- Bedrooms: 3

The trained model predicts its price.

For example:

Predicted price = $230,000

Notice something important:

During training, the model receives the correct prices. During prediction, it receives only the house characteristics.

It must use what it learned during training to predict the missing price.

**This is the fundamental principle of supervised learning: learning from examples where the correct answers are already known.**

## B. Why Is It Called Supervised Learning?

Think about a student learning mathematics.

A teacher provides:
- Questions.
- Correct answers.
- Examples showing relationships between problems and solutions.

The student attempts to understand the underlying patterns.

Similarly, in supervised learning:

- Training examples act as learning material.
- Labels provide the correct answers.
- The learning algorithm adjusts the model to improve its predictions.

The algorithm is not necessarily supervised by a human during every operation. The supervision comes from having known target values during training.

For example, an email dataset might contain thousands of emails labelled as:

- Spam
- Not Spam

The algorithm learns patterns associated with each category.

Once trained, it can classify new emails without being given their correct labels beforehand.

## C. Understanding the Dataset

A dataset is a collection of observations or examples used for machine learning.

Consider this dataset:

| Size | Bedrooms | Age | Price |
|---:|---:|---:|---:|
| 1000 | 2 | 10 | 150000 |
| 1500 | 3 | 5 | 200000 |
| 2000 | 3 | 8 | 250000 |
| 2500 | 4 | 3 | 300000 |

Each row represents one training example.

Each column represents a variable.

We divide the dataset into two major components:

### 1. Features (X)

Features are the input variables provided to a machine learning model.

In our example:

- House size
- Number of bedrooms
- House age

These characteristics help the model predict the house price.

We conventionally represent the input features using X or lowercase x, depending on the mathematical context.

### 2. Target (y)

The target is the output variable we want our model to predict.

In our example:

- House price

We conventionally represent the target using lowercase y.

Our dataset can therefore be represented as:

X = [House Size, Bedrooms, Age]

y = House Price

**Important:** Features are the information used to make predictions, while the target is the answer we want to predict.

### Visualizing the Relationship

    FEATURES (X)                 TARGET (y)

    House Size  ─────┐
                     │
    Bedrooms    ─────┼────> MACHINE LEARNING
                     │          ALGORITHM
    House Age   ─────┘               │
                                     |
                                     v
                              LEARNED MODEL
                                     |
                                     v
                              PREDICTED PRICE

The model learns how the input variables relate to the target.

## D. Mathematical Notation Used in Machine Learning

Machine learning introduces mathematical notation to describe datasets and training examples.

Understanding this notation is essential because the same symbols appear throughout regression, classification, cost functions and gradient descent.

Consider our house price dataset.

| Size | Bedrooms | Price |
|---:|---:|---:|
| 1000 | 2 | 150000 |
| 1500 | 3 | 200000 |
| 2000 | 3 | 250000 |
| 2500 | 4 | 300000 |

Let's understand the notation.

### 1. Training Example

A single row in a dataset is called a training example.

We represent the number of training examples using:

m = Number of training examples

In our dataset:

m = 4

Because we have four rows.

### 2. Number of Features

We represent the number of input features using:

n = Number of features

In our dataset:

n = 3

Because we have:
1. House Size
2. Bedrooms
3. Age

The target column is not counted as a feature.

### 3. Input Features

We represent the input features of a training example using:

x^(i)

Here:
- x represents the input features.
- i represents the index of the training example.

For example:

x^(1) = [1000, 2, 10]

This represents the input features of the first house.

Similarly:

x^(2) = [1500, 3, 5]

This represents the input features of the second house.

The superscript (i) identifies the training example. It is an index, not an exponent.

### 4. Individual Feature

Sometimes we need to refer to one particular feature within an example.

We represent it using:

x_j^(i)

Where:
- i = Training example index.
- j = Feature index.

For example:

x_1^(2) = 1500

Meaning:
- Second training example.
- First feature.
- House size = 1500 sq. ft.

Similarly:

x_2^(2) = 3

Meaning the second feature of the second training example is the number of bedrooms.

### 5. Target Value

We represent the actual target of a training example using:

y^(i)

For example:

y^(1) = 150000

This represents the actual selling price of the first house.

Similarly:

y^(3) = 250000

This represents the actual price of the third house.

### 6. Complete Training Example

A training example consists of its input features and its corresponding target.

We represent one training example as:

(x^(i), y^(i))

For our first house:

([1000, 2, 10], 150000)

This means:

Input:
- Size = 1000
- Bedrooms = 2
- Age = 10

Correct output:
- Price = 150000

### Notation Summary

| Symbol | Meaning | Example |
|---|---|---|
| m | Number of training examples | 4 |
| n | Number of features | 3 |
| x | Input features | [1000, 2, 10] |
| y | Target variable | 150000 |
| x^(i) | Features of example i | [1500, 3, 5] |
| x_j^(i) | Feature j of example i | x_1^(2) = 1500 |
| y^(i) | Target of example i | 200000 |

These notations will become increasingly important when we study mathematical representations of machine learning algorithms.

## E. How Does Supervised Learning Actually Work?

Let's understand the complete learning process.

Suppose we want to develop a house price prediction system.

### Step 1: Collect Training Data

We collect historical house information.

The data must contain input characteristics and their corresponding correct selling prices.

For example:

Input: [1500 sq. ft., 3 bedrooms]

Correct output: $200,000

We repeat this process for thousands of houses.

### Step 2: Provide Data to a Learning Algorithm

We give the training dataset to a machine learning algorithm.

The algorithm uses the input features and known target values to learn a relationship.

### Step 3: Learn a Model

The learning algorithm produces a mathematical model.

We represent the model using a function:

f(x)

Here:
- x represents the input features.
- f represents the learned mathematical function.

The model receives input features and produces a prediction.

### Step 4: Make Predictions

We provide the trained model with a new house.

Input:

[1800 sq. ft., 3 bedrooms]

The model produces:

Predicted price = $230,000

We represent a prediction using:

ŷ

The symbol ŷ (y-hat) represents the predicted value.

Remember the distinction:

y = Actual target value.

ŷ = Predicted target value.

The difference between them represents the prediction error.

We'll explore how to measure this error mathematically when we study the cost function.

### Step 5: Evaluate the Model

We compare the model's predictions against actual target values from data it was not trained on.

For example:

Actual price = $230,000

Predicted price = $225,000

The prediction is off by $5,000.

We evaluate performance using appropriate metrics depending on the problem.

We'll study these evaluation methods later.

## F. Two Main Types of Supervised Learning

Supervised learning problems are commonly divided into two major categories:

1. Regression
2. Classification

Both learn from labelled data, but they predict different kinds of outputs.

### 1. Regression

Regression predicts a continuous numerical value.

Examples:

- House price prediction.
- Predicting monthly revenue.
- Estimating temperature.
- Predicting product demand.
- Estimating delivery time.

Example:

Input:
- House size = 2000 sq. ft.

Output:
- Predicted price = $250,000.

The output is a numerical quantity.

### 2. Classification

Classification predicts which category or class an input belongs to.

Examples:

- Email: Spam or Not Spam.
- Transaction: Fraudulent or Legitimate.
- Image: Cat or Dog.
- Medical test: Positive or Negative.

Example:

Input:
- An incoming email.

Output:
- Spam.

The output represents a category rather than a continuous numerical measurement.

### Regression vs. Classification

| Property | Regression | Classification |
|---|---|---|
| Prediction | Numerical value | Category or class |
| Output | Continuous quantity (typically) | Discrete class |
| Example | House price | Spam detection |
| Objective | Estimate a quantity | Identify a category |
| Example output | $250,000 | Spam |

Important distinction:

Classification models can produce numerical probabilities internally.

For example:

Spam probability = 0.92

The model may classify the email as spam based on a decision threshold.

However, the final classification is a category.

We'll explore this in detail when we study logistic regression.

## G. Training vs. Inference

These are two fundamental stages in the machine learning lifecycle.

### 1. Training

Training is the process in which a machine learning algorithm learns the model parameters from labelled training data.

During training:
- The algorithm receives input features.
- It compares predictions against known targets.
- It adjusts model parameters to improve performance.

Training requires labelled data in supervised learning.

### 2. Inference

Inference is the process of using an already-trained model to make predictions on new input data.

During inference:
- The model receives new input features.
- It processes those features using its learned parameters.
- It produces a prediction.

The model does not require the correct answer to be provided during inference.

### Comparison

| Training | Inference |
|---|---|
| Learns model parameters | Uses learned parameters |
| Uses training data | Uses new input data |
| Part of model development | Part of model usage |
| Computationally optimized for learning | Computationally optimized for prediction |

Example:

A company trains a spam detection model using 100,000 labelled emails.

After training, the model is deployed on an email server.

Every new incoming email is passed to the trained model for classification.

Training happens during development or retraining.

Inference happens whenever the production system needs a prediction.

## H. Generalization: The Real Objective of Machine Learning

One of the most important concepts in machine learning is generalization.

The objective of machine learning is not simply to perform well on the training dataset.

The objective is to learn patterns that also work on previously unseen data.

Consider this example:

You give a student 100 mathematics questions with their answers.

The student memorizes all 100 answers.

You then provide a completely new question.

The student cannot solve it because they memorized answers rather than understanding the underlying concepts.

A similar problem can happen in machine learning.

A model might perform extremely well on its training dataset but poorly on new data.

This means it has learned the training examples too specifically instead of learning patterns that generalize.

This problem is known as overfitting.

We'll study overfitting, underfitting and generalization in greater detail later.

### Training and Test Data

To evaluate generalization, we commonly divide a dataset into separate subsets.

1. Training Set: Used to train the model.
2. Validation Set: Used to compare models and tune decisions.
3. Test Set: Used for final evaluation on data kept separate from model development.

Not every small project needs three physically separate datasets, but the distinction between training and final evaluation is important.

**Important:** We should not use test data to repeatedly adjust the model. Doing so compromises its role as an independent evaluation.

## I. Practical Limitations of Supervised Learning

Supervised learning is powerful, but it has limitations.

### 1. Requires Labelled Data

Supervised learning needs examples with known target values.

Creating labels can be:
- Expensive.
- Time-consuming.
- Dependent on domain experts.
- Difficult to scale.

For example, labelling thousands of medical images may require qualified medical professionals.

### 2. Quality of Labels Matters

A model learns from the examples it receives.

Suppose a spam detection dataset incorrectly labels many legitimate emails as spam.

The algorithm may learn incorrect patterns because its training labels are unreliable.

Better algorithms cannot automatically compensate for systematically incorrect labels.

### 3. Biased Training Data

Suppose a hiring model is trained on historical hiring decisions that contain unfair biases.

The model may reproduce patterns present in historical decisions.

Machine learning does not automatically make decisions fair or unbiased.

### 4. Unseen Situations

A model may perform poorly when it encounters situations that are substantially different from its training data.

For example:

A house price model trained using properties in Lahore may produce unreliable predictions for properties in London.

The market conditions, property characteristics and price relationships may differ.

This is related to distribution shift.

### 5. Correlation Does Not Prove Causation

Suppose a machine learning model discovers that larger houses tend to have higher prices.

This indicates a statistical relationship.

It does not prove that increasing the size of every house will increase its market value by a particular amount.

Machine learning models can identify predictive relationships without establishing causal relationships.

## J. Supervised vs. Unsupervised vs. Reinforcement Learning

Although this course focuses on supervised learning, understanding its position within machine learning is useful.

### Supervised Learning

Learns from labelled examples.

Example:
- Images with labels such as Cat, Dog and Bird.

Objective:
- Predict the correct label for new images.

### Unsupervised Learning

Works with data that does not contain explicitly supplied target labels.

The algorithm attempts to identify structures or patterns within the data.

Example:
- Grouping customers according to purchasing behaviour.

Objective:
- Discover patterns and structure in the data.

### Reinforcement Learning

An agent interacts with an environment and learns through rewards and penalties.

Example:
- A robot learning how to navigate an environment.

Objective:
- Learn a policy that maximizes cumulative reward.

### Comparison

| Property | Supervised | Unsupervised | Reinforcement |
|---|---|---|---|
| Learning signal | Correct target labels | Structure in data | Rewards and penalties |
| Data | Labelled | Usually unlabelled | Interaction experience |
| Objective | Predict targets | Discover patterns | Maximize reward |
| Example | Spam detection | Customer clustering | Robot navigation |

## K. End-to-End Supervised Learning Workflow

Let's combine everything into one workflow.

Suppose we are building a house price prediction system.

1. Problem Definition:
   Predict house prices from property characteristics.

2. Data Collection:
   Collect historical house prices and property information.

3. Data Preparation:
   Handle missing values, incorrect entries and inconsistent formats.

4. Feature Selection:
   Identify useful input variables such as size, location and bedrooms.

5. Dataset Splitting:
   Divide data into training, validation and test sets where appropriate.

6. Model Selection:
   Select an appropriate learning algorithm.

7. Training:
   Allow the algorithm to learn relationships from labelled examples.

8. Evaluation:
   Examine how accurately the model predicts previously unseen examples.

9. Deployment:
   Make the trained model available to an application or production system.

10. Monitoring:
    Monitor prediction quality and retrain when necessary.

This is a simplified machine learning workflow. Real production systems may require additional data engineering, model monitoring, versioning and infrastructure.

## L. Key Takeaways

1. Supervised learning learns relationships from labelled training examples.
2. Features represent the inputs used to make predictions.
3. The target represents the correct output we want to predict.
4. A dataset consists of multiple training examples.
5. m represents the number of training examples.
6. n represents the number of features.
7. x^(i) represents the features of the ith training example.
8. y^(i) represents the actual target of the ith training example.
9. ŷ represents the predicted output.
10. Regression predicts numerical quantities.
11. Classification predicts categories.
12. Training is the process of learning model parameters.
13. Inference uses a trained model to make predictions.
14. Generalization is the ability to perform well on unseen data.
15. Good training data and reliable labels are essential for successful supervised learning.

## M. Knowledge Check

Try answering these without looking at the explanations above.

1. What makes a dataset suitable for supervised learning?
2. In a house price prediction dataset, why is house size a feature while house price is a target?
3. If a dataset contains 10,000 rows and 8 input columns, what are the values of m and n?
4. What does x_2^(3) represent?
5. What is the difference between y and ŷ?
6. Why doesn't a model need labelled data during normal inference?
7. A model predicts tomorrow's temperature as 32°C. Is this regression or classification? Why?
8. A model predicts whether a transaction is fraudulent or legitimate. Is this regression or classification?
9. Why is memorizing training examples insufficient for machine learning?
10. Can a machine learning model discover a correlation without establishing causation? Explain.s
