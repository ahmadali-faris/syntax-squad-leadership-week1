# C++  Day 3: Functions & Mathematical Problem Solving

Welcome to **C++ Day 3** of Syntax Squad Leadership Week 1!

Today, we will continue strengthening our C++ fundamentals by exploring user-defined functions, function parameters, return values, and mathematical problem-solving.

The goal is to improve our ability to break down complex problems into smaller operations, organize our solutions using functions, and write reusable, structured, and maintainable C++ programs.

## 🎯 Learning Objectives

By the end of this session, you should be able to:

- Declare, define, and call user-defined functions.
- Understand the difference between function parameters and arguments.
- Work with functions that return values and functions that do not.
- Pass data to functions using parameters.
- Use return statements to send results back to the calling function.
- Break down complex problems into smaller, reusable operations.
- Combine functions with loops, conditional statements, and mathematical operations.
- Improve code organization, readability, and maintainability.

---

# 📝 Exercises

## Task 1 : Special Mathematical Properties Detector

**Context**

A mathematics research application is designed to identify numbers that satisfy particular mathematical properties. Two properties the application needs to recognize are Automorphic and Abundant numbers.

**Problem Statement**

You are responsible for developing a program that examines a positive integer and determines whether it is an Automorphic Number, an Abundant Number, or both.

The program should perform the following analyses:

- **Automorphic Number:** Determine whether the square of the number ends with the same digits as the original number.
- **Abundant Number:** Determine whether the sum of all positive divisors, excluding the number itself, is greater than the original number.

Display the results clearly for both classifications.

**Example Output**

```text
================================
   SPECIAL PROPERTIES DETECTOR
================================

Enter a number: 12

Automorphic Number: No
Abundant Number: Yes
```

---

## Task 2 : Divisor Distribution Analyzer

**Context**

A mathematics teacher wants to prepare a classroom activity to help students understand how divisors are distributed among positive integers. The teacher needs a program that can identify how many numbers within a given range have a specific number of divisors.

**Problem Statement**

Develop a program that asks the user to enter an upper limit N and a target number of divisors X.

The program must examine every integer from 1 to N, determine the number of positive divisors each integer has, and identify all integers that have exactly X divisors.

Finally, display the qualifying integers and their total count.

**Example Output**

```text
================================
    DIVISOR DISTRIBUTION
================================

Enter the upper limit (N): 10
Enter the target number of divisors (X): 3

Numbers with exactly 3 divisors:

4
9

Total numbers found: 2
```

---

## ⭐ Bonus Challenges

If you finish the main exercises, try extending your solutions:

- **Task 1:** Modify the program to analyze multiple positive integers without restarting it.
- **Task 1:** Display the proper divisors of the number and their sum when checking whether it is Abundant.
- **Task 2:** Display the number of divisors of each qualifying integer alongside the integer itself.
- **Task 2:** Optimize the divisor-counting algorithm by avoiding unnecessary iterations.

Bonus challenges are optional and are intended to encourage further exploration.

---

## 📂 Submission Structure

Each participant must organize their submissions using the following structure:

```text
Day 3/
├── README.md
└── submissions/
    └── your-username/
        ├── Task 1/
        │   └── main.cpp
        └── Task 2/
            └── main.cpp
```

Each task must have its own folder containing its `main.cpp` file.

Replace `your-username` with your GitHub username.

---

## 📌 General Guidelines

- Write clean, readable, and properly indented C++ code.
- Use meaningful variable and function names.
- Divide your solutions into appropriate user-defined functions.
- Avoid placing the entire program logic inside `main()`.
- Give each function a clear and specific responsibility.
- Use parameters and return values appropriately.
- Test your programs with different inputs, including edge cases.
- Make sure your output is clear and easy to understand.
- Try to understand the logic before writing your code.
- Be prepared to explain your approach and the purpose of each function during code reviews.

**Important:** User-defined functions are a mandatory requirement for both tasks. A solution that produces the correct output but does not properly use functions will not fully satisfy the challenge requirements.

---

## 📊 Evaluation Criteria

| Criteria | Points |
|---|---:|
| Correctness and expected output | 30 |
| Logic and problem-solving | 20 |
| Function implementation and usage | 25 |
| Code organization and readability | 10 |
| Testing and edge cases | 10 |
| Understanding and explanation | 5 |
| **Total** | **100** |

---

## 🤝 Code Review & Collaboration

Reviewers should focus on:

- Whether the solution correctly addresses the problem.
- Whether mathematical calculations and classifications are accurate.
- Whether functions are properly declared, implemented, and called.
- Whether each function has a clear responsibility.
- Whether parameters and return values are used appropriately.
- Whether the logic is understandable and efficient.
- Whether different test cases have been considered.

Remember that code reviews are learning opportunities. Give constructive feedback, ask questions, and help one another improve.

---

## 💡 Final Reminder

Don't rush to write code.

Take time to understand each problem, identify the operations involved, divide the solution into smaller functions, and then translate your logic into C++.

Remember: good programming is not just about writing code that works. It is also about writing code that is organized, reusable, and easy to maintain.

**Learn → Think → Break Down → Build → Test → Improve → Grow.**

Let's keep improving together! 🚀

**Syntax Squad — Leadership Week 1**