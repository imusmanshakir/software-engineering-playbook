# 1. Introduction to Machine Learning

## A. What is Machine Learning?

Machine Learning (ML) is a field of Artificial Intelligence that enables computers to learn patterns from data and use those patterns to make predictions or decisions without requiring programmers to explicitly write every rule.

Consider a simple example: you want to build an application that predicts house prices.

You could write traditional programming rules:

- If the house has more rooms, increase its price.
- If the house is located in an expensive neighborhood, increase its price.
- If the house is older, decrease its price.

However, real-world house prices depend on many factors, and manually writing all the rules becomes difficult.

Instead, you collect historical house data containing:
- House size
- Number of bedrooms
- Location
- Age of the property
- Actual selling price

You provide this data to a machine learning algorithm. The algorithm identifies relationships between the input information and the actual prices.

It learns a mathematical relationship that can be used to predict prices for houses it has never encountered.

**The fundamental idea:** Instead of manually programming every rule, we provide examples and let an algorithm learn patterns from them.

## B. Traditional Programming vs. Machine Learning

There are two different approaches to solving computational problems.

| Traditional Programming | Machine Learning |
|---|---|
| Programmer writes explicit rules. | Algorithm learns patterns from data. |
| Input + Program → Output | Input + Correct Examples → Learned Model |
| Rules are manually designed. | Parameters are learned during training. |
| Suitable when rules are known. | Useful when patterns are difficult to describe explicitly. |

Consider email spam detection.

**Traditional Programming:**
1. Programmer creates rules such as detecting certain keywords.
2. Email passes through those rules.
3. System classifies the email as spam or legitimate.

**Machine Learning:**
1. Collect thousands of emails.
2. Label each email as spam or legitimate.
3. Train a machine learning algorithm.
4. The algorithm learns patterns associated with spam.
5. Use the trained model to classify new emails.

Traditional programming isn't obsolete. Both approaches are useful, and production systems frequently combine them.

## C. What is a Machine Learning Model?

A machine learning model is a mathematical representation of patterns learned from training data.

Think of a model as a function:

Input → Model → Prediction

For example:

Input:
- House size = 1500 square feet
- Bedrooms = 3
- Age = 5 years

Model:

Processes the input using parameters learned during training.

Output:
- Predicted house price = $250,000

The model doesn't memorize a manually written rule for every possible house. It uses its learned parameters to generate predictions.

### Model vs. Algorithm

These terms are related but different.

| Term | Meaning |
|---|---|
| Algorithm | Procedure used to learn patterns from data. |
| Model | Mathematical function produced through learning. |
| Parameters | Values learned by the model during training. |
| Training | Process of learning parameters from data. |
| Inference | Using a trained model to make predictions. |

Example:

Linear Regression is a learning algorithm. After training, it produces a model with learned parameters such as a slope and an intercept.

## D. What Does Learning Actually Mean?

A machine learning algorithm learns by adjusting its parameters to improve its predictions.

Suppose we have historical house prices.

| House Size (sq. ft.) | Actual Price |
|---:|---:|
| 1000 | $150,000 |
| 1500 | $200,000 |
| 2000 | $250,000 |
| 2500 | $300,000 |

Initially, the model might produce inaccurate predictions.

During training, the algorithm adjusts its parameters to reduce prediction errors.

After training, it might learn a relationship that approximately looks like:

Price = 100 × House Size + 50,000

For a 2000-square-foot house:

Predicted Price = 100 × 2000 + 50,000

Predicted Price = $250,000

The important point is that the algorithm learns the parameters from examples rather than receiving them as manually programmed rules.

We'll examine exactly how this learning happens when we study cost functions and gradient descent.

## E. Why Do We Need Machine Learning?

Machine learning is particularly useful when:
1. Rules are too complicated to write manually.
2. Large amounts of data contain patterns that humans cannot easily identify.
3. Predictions need to improve as more relevant data becomes available.
4. Problems involve uncertainty and statistical relationships.

### Real-World Applications

| Domain | Application |
|---|---|
| Healthcare | Predicting disease risks from patient data. |
| Finance | Credit risk assessment and fraud detection. |
| Transportation | Predicting traffic conditions. |
| E-commerce | Product recommendations. |
| Cybersecurity | Detecting unusual network activity. |
| Computer Vision | Recognizing objects in images. |
| Natural Language Processing | Text classification and language understanding. |
| Robotics | Learning patterns from sensor observations. |

## F. Important Distinction: AI, ML and Deep Learning

These three terms are related but are not interchangeable.

- Artificial Intelligence (AI): Broad field concerned with building systems that perform tasks associated with intelligent behavior.
- Machine Learning (ML): A subfield of AI concerned with learning patterns from data.
- Deep Learning (DL): A subfield of ML that uses multi-layer artificial neural networks.

Relationship:

AI ⊃ ML ⊃ DL

Not every AI system uses machine learning, and not every machine learning algorithm uses deep learning.

For example:
- A rule-based chess engine can use AI without machine learning.
- Linear Regression is machine learning but not deep learning.
- A neural network trained for image recognition is deep learning.

## G. Key Takeaways

1. Machine learning enables systems to learn patterns from data.
2. Traditional programming relies on explicitly written rules.
3. A model is a mathematical representation of learned relationships.
4. Training is the process of learning model parameters.
5. Inference is the process of using a trained model to generate predictions.
6. Machine learning is a subset of artificial intelligence.
7. Deep learning is a subset of machine learning.

## H. Important Questions

1. What is the fundamental difference between traditional programming and machine learning?
2. What is the difference between a machine learning algorithm and a trained model?
3. Why can't we simply write traditional programming rules for every machine learning problem?
4. Can an AI system exist without machine learning? Explain with an example.
5. What is the difference between training and inference?
