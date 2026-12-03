# 💻 C++ — Day 1: Number Analysis Challenge

Welcome to **Day 1 of the C++ Leadership Week!**

Today, we will strengthen our C++ fundamentals through a practical programming challenge.

The goal is to practice problem-solving, understand how to use basic programming concepts, and gradually improve our ability to write clean and structured code.

## 🎯 Learning Objectives

By completing this challenge, you should be able to:

- Declare variables and choose appropriate data types.
- Receive input and display output using `cin` and `cout`.
- Use arithmetic and relational operators.
- Apply conditional statements (`if`, `else if`, `else`).
- Use loops to process multiple values.
- Understand and implement basic functions.
- Develop logical thinking and problem-solving skills.

## 🧩 Challenge Overview

**Challenge:** Number Analysis Program

There are two difficulty levels. Choose the level that matches your current understanding and challenge yourself to complete it.

- **Level 1 :** Analyze a single integer.
- **Level 2 :** Analyze multiple integers and generate a statistical summary.

---

## 🟢 Level 1 : Number Classifier

### Problem Statement

Write a C++ program that asks the user to enter an integer and determines whether the number is positive, negative, or zero.

The program must also determine whether the number is even or odd.

Your program should display clear messages describing the results.

### Example 1

**Input:**
```text
Enter an integer: 12
```

**Output:**
```text
12 is a positive number.
12 is an even number.
```

### Example 2

**Input:**
```text
Enter an integer: -7
```

**Output:**
```text
-7 is a negative number.
-7 is an odd number.
```

### Example 3

**Input:**
```text
Enter an integer: 0
```

**Output:**
```text
0 is zero.
0 is an even number.
```

### Requirements

Your program must:

1. Ask the user to enter an integer.
2. Determine whether the number is positive, negative, or zero.
3. Determine whether the number is even or odd.
4. Display the results clearly.
5. Handle zero correctly.

### Concepts to Practice

- Variables and data types.
- `cin` and `cout`.
- Arithmetic operators.
- Relational operators.
- Conditional statements.
- Modulo operator (`%`).

---

## 🟡 Level 2 : Advanced Number Analyzer

### Problem Statement

Write a C++ program that analyzes a set of integers entered by the user.

The program must first ask the user how many numbers they want to analyze. It should then read each number and determine whether it is positive, negative, or zero, and whether it is even or odd.

At the end of the analysis, the program must display a summary containing:

- The total number of positive integers.
- The total number of negative integers.
- The total number of zeros.
- The total number of even integers.
- The total number of odd integers.

Your solution must be organized using functions to separate the different operations.

### Example

**Input:**
```text
How many numbers do you want to analyze? 5

Enter number 1: 10
Enter number 2: -3
Enter number 3: 0
Enter number 4: 7
Enter number 5: -8
```

**Output:**
```text
========== ANALYSIS SUMMARY ==========

Positive numbers: 1
Negative numbers: 2
Zeros: 1

Even numbers: 3
Odd numbers: 2

======================================
```

### Requirements

Your program must:

1. Ask the user how many numbers they want to analyze.
2. Read the specified number of integers.
3. Classify each integer as positive, negative, or zero.
4. Determine whether each integer is even or odd.
5. Keep track of the number of integers in each category.
6. Display a final statistical summary.
7. Organize the program using functions.

### Concepts to Practice

- Variables and data types.
- Input and output.
- Conditional statements.
- Loops (`for` or `while`).
- Functions.
- Counters and accumulation.
- Logical problem-solving.

---

## ⭐ Bonus Challenge

For participants who want to go a little further:

- Add input validation to prevent invalid entries.
- Allow the user to repeat the analysis without restarting the program.
- Display the largest and smallest numbers entered.
- Calculate the sum and average of all the numbers.

These extensions are optional and should not replace the main requirements.

## 📁 Expected Folder Structure

Organize your submission as follows:

```text
Day 1/
├── README.md
└── submissions/
    └── your-username/
        ├── Task 1/
        │   └── main.cpp
        ├── Task 2/
        │   └── main.cpp
        └── Task 3/
            └── main.cpp
```

Replace `your-username` with your GitHub username.

## 📦 Deliverables

Each participant must submit:

- A C++ source file (`main.cpp`).
- A working program that satisfies the requirements of the selected level.
- Clean, readable, and properly organized code.

## 🤝 Collaboration & Learning

We encourage everyone to:

1. Attempt the challenge individually first.
2. Compare approaches and solutions with other members.
3. Discuss difficulties and share ideas.
4. Ask questions whenever something is unclear.
5. Learn from feedback and improve your solution.

Remember: The goal is not just to get the correct output, but to understand the logic behind your solution.

## 📝 Evaluation Criteria

Your work will be evaluated based on:

- **Correctness:** Does the program produce the expected results?
- **Logic:** Are conditions and calculations implemented correctly?
- **Code readability:** Is the code clean and understandable?
- **Code organization:** Are variables and functions used appropriately?
- **Problem-solving:** Can you explain the reasoning behind your solution?

For Level 2, the use of loops, functions, and counters will also be evaluated.

## ⏳ Deadline

You have **24 hours from the official publication of this challenge** to complete and submit your work.

Please follow the Git & GitHub Workflow described in the root `README.md` of this repository.

---

##  Final Reminder

Don't just copy code. Understand it, experiment with it, and try to solve problems independently.

**Learn → Practice → Face Problems → Solve → Understand → Grow.**

Let's build stronger foundations, one challenge at a time!