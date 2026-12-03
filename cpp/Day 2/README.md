#  C++ — Day 2: Loops, Digit Manipulation & Number Classification

Welcome to **C++ Day 2** of Syntax Squad Leadership Week 1!

Today, we will continue strengthening our C++ fundamentals by exploring loops, mathematical operations, digit manipulation, and number classification.

The goal is to improve our ability to break down mathematical problems, develop logical solutions, and translate those solutions into working C++ programs.

## 🎯 Learning Objectives

By the end of this session, you should be able to:

- Work with `for`, `while`, and `do-while` loops.
- Manipulate numbers using arithmetic operators.
- Extract individual digits from an integer.
- Apply mathematical operations to solve programming problems.
- Understand and implement basic number classification algorithms.
- Organize a problem into smaller logical steps.

---

# 📝 Exercises

## Task 1 — Transaction Number Analyzer

**Context**

A financial institution assigns a unique numerical reference to every transaction processed by its system. For auditing purposes, the institution needs a small program that can analyze these reference numbers.

**Problem Statement**

You have been asked to develop a transaction number analyzer.

The program should ask the user to enter a transaction reference number and perform the following analyses:

1. Calculate the sum of all digits in the reference number.
2. Reverse the order of its digits and display the resulting number.
3. Count the total number of digits.
4. Determine whether the reference number is a palindrome, meaning it reads the same forward and backward.

**Example Output**

```text
================================
    TRANSACTION NUMBER ANALYZER
================================

Enter transaction reference: 1221

Digit Sum: 6
Reversed Number: 1221
Number of Digits: 4
Palindrome: Yes
```

---

## Task 2 — Special Number Recognition System

**Context**

A mathematics learning platform is developing an interactive feature that identifies numbers with interesting mathematical properties. The platform wants to automatically recognize Armstrong, Strong, and Neon numbers.

**Problem Statement**

You have been assigned to develop a special number recognition program.

The program should ask the user to enter a positive integer and determine whether it belongs to any of the following categories:

- **Armstrong Number:** A number equal to the sum of its digits, each raised to the power of the total number of digits.
- **Strong Number:** A number equal to the sum of the factorials of its individual digits.
- **Neon Number:** A number whose square has digits that add up to the original number.

The program should display the classification results for all three categories.

**Example Output**

```text
================================
   SPECIAL NUMBER RECOGNITION
================================

Enter a number: 9

Armstrong Number: Yes
Strong Number: No
Neon Number: Yes
```

---

## Task 3 — Mathematical Number Analyzer

**Context**

A mathematics education platform wants to help students understand the factors of a number and how they relate to prime numbers.

**Problem Statement**

You have been asked to develop a mathematical analysis program.

The program should ask the user to enter a positive integer and generate a detailed report containing:

1. All positive divisors of the number.
2. The sum of all its positive divisors.
3. The total number of positive divisors.
4. Whether the number is prime.

The program should also allow the user to enter a value X and determine whether the selected number has exactly X positive divisors.

**Example Output**

```text
================================
     MATHEMATICAL ANALYZER
================================

Enter a number: 12

Divisors: 1, 2, 3, 4, 6, 12
Sum of Divisors: 28
Total Divisors: 6
Prime Number: No

Enter X: 6

Does 12 have exactly 6 divisors? Yes
```

---

## ⭐ Bonus Challenges

If you finish the main exercises, try extending your solutions:

- **Task 1:** Calculate the product of all digits in the transaction reference number.
- **Task 2:** Allow the user to analyze multiple numbers without restarting the program.
- **Task 3:** Optimize the divisor search by avoiding unnecessary iterations.

Bonus challenges are optional and are intended to encourage further exploration.

---

## 📂 Submission Structure

Each participant must organize their submissions using the following structure:

```text
Day 2/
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

Each task must have its own folder containing its `main.cpp` file.

Replace `your-username` with your GitHub username.

---

## 📌 General Guidelines

- Write clean, readable, and properly indented C++ code.
- Use meaningful variable names.
- Test your programs with different inputs, including edge cases.
- Make sure your output is clear and easy to understand.
- Try to understand the logic before writing your code.
- Be prepared to explain your approach during code reviews.

## 📊 Evaluation Criteria

| Criteria | Points |
|---|---:|
| Correctness and expected output | 35 |
| Logic and problem-solving | 25 |
| Code organization and readability | 15 |
| Testing and edge cases | 15 |
| Understanding and explanation | 10 |
| **Total** | **100** |

## 🤝 Code Review & Collaboration


Reviewers should focus on:

- Whether the solution correctly addresses the problem.
- Whether the logic is understandable and efficient.
- Whether the code is properly organized.
- Whether different test cases have been considered.

Remember that code reviews are learning opportunities. Give constructive feedback, ask questions, and help one another improve.

---

## 💡 Final Reminder

Don't rush to write code.

Take time to understand each problem, identify the steps needed to solve it, and then translate your logic into C++.

**Learn → Think → Build → Test → Solve → Grow.**

Let's keep improving together! 🚀

**Syntax Squad — Leadership Week 1**
