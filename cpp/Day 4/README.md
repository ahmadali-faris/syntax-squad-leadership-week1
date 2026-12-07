# Day 4 — Arrays & Data Analysis

<badge color="success">48-Hour Challenge</badge>

## 1. Challenge Overview

Welcome to Day 4 of the Syntax Squad Leadership Week!

Today, we will focus on strengthening our C++ fundamentals by exploring **one-dimensional arrays** and their practical applications.

Arrays allow us to store and manage multiple values of the same data type using a single variable. Through today's challenges, you will practice traversing, analyzing, searching, and manipulating collections of numerical data.

This challenge is designed to help you develop logical thinking and improve your ability to solve problems involving multiple data elements.

## 2. Learning Objectives

By completing these exercises, you should be able to:

- Declare and initialize one-dimensional arrays.
- Access and modify array elements using indexes.
- Traverse arrays using loops.
- Calculate statistics such as sum, average, minimum, and maximum.
- Search for specific elements in an array.
- Count the occurrences of elements.
- Reverse and sort array elements.
- Insert new elements into an existing array.
- Handle basic input validation and edge cases.

## 3. Exercises

### Task 1 — Student Performance Analyzer

**Difficulty:** Beginner

**Problem Statement:**

A school wants to analyze the academic performance of its students. You have been asked to develop a simple program that collects students' marks and generates a performance summary.

**Requirements:**

1. Ask the user to enter the number of students.
2. Store each student's mark in an array.
3. Display all the entered marks.
4. Calculate and display the total marks.
5. Calculate and display the average mark.
6. Identify and display the highest mark.
7. Identify and display the lowest mark.
8. Count and display the number of students who passed and failed.

**Passing Criteria:**
- A student passes if their mark is greater than or equal to 50.
- A student fails if their mark is below 50.

**Example Output:**

```text
================================
    STUDENT PERFORMANCE ANALYZER
================================

Enter the number of students: 5

Enter marks:
Student 1: 75
Student 2: 42
Student 3: 90
Student 4: 55
Student 5: 38

Student Marks: 75 42 90 55 38

Total Marks: 300
Average Marks: 60
Highest Mark: 90
Lowest Mark: 38

Students Passed: 3
Students Failed: 2
```

### Task 2 — Array Search & Frequency Analyzer

**Difficulty:** Intermediate

**Problem Statement:**

A data management company processes numerical records and needs a program to search for specific values and analyze how frequently elements appear in a dataset.

Your task is to build a program that performs searching and frequency analysis on an integer array.

**Requirements:**

1. Ask the user to enter the number of elements.
2. Store the entered integers in an array.
3. Display all the array elements.
4. Ask the user to enter a number to search for.
5. Determine whether the target number exists in the array.
6. If the number exists, display all its positions.
7. Count and display how many times the target number appears.
8. Identify and display the most frequent element(s) in the array.
9. If multiple elements share the highest frequency, display all of them.

**Important:** Positions displayed to the user must start from 1, not 0.

**Example Output:**

```text
================================
      ARRAY SEARCH ANALYZER
================================

Enter the number of elements: 8

Enter the elements:
Element 1: 4
Element 2: 7
Element 3: 4
Element 4: 2
Element 5: 7
Element 6: 4
Element 7: 9
Element 8: 7

Array Elements: 4 7 4 2 7 4 9 7

Enter the number to search: 4

Search Result: Found
Positions: 1, 3, 6
Occurrences: 3

Most Frequent Element(s): 4, 7
Highest Frequency: 3
```

### Task 3 — Array Manipulation System

**Difficulty:** Intermediate

**Problem Statement:**

A company needs a simple numerical data management system that allows users to manipulate an array in different ways.

Your task is to develop a program that performs several operations on an array, including reversing, sorting, and inserting new elements.

**Requirements:**

1. Ask the user to enter the number of elements.
2. Store the entered integers in an array.
3. Display the original array.
4. Reverse the order of the elements and display the reversed array.
5. Sort the elements in ascending order and display the sorted array.
6. Ask the user to enter a new number to insert.
7. Ask the user to specify the position where the new number should be inserted.
8. Insert the new number at the specified position.
9. Display the updated array.

**Important:**
- The insertion position must start from 1.
- The specified position must be valid.
- The program must preserve all existing elements during insertion.
- Make sure your array has enough capacity to accommodate the new element.

**Example Output:**

```text
================================
       ARRAY MANIPULATION SYSTEM
================================

Enter the number of elements: 5

Enter the elements:
Element 1: 8
Element 2: 3
Element 3: 6
Element 4: 1
Element 5: 9

Original Array: 8 3 6 1 9

Reversed Array: 9 1 6 3 8

Sorted Array (Ascending): 1 3 6 8 9

Enter the number to insert: 5
Enter the position: 3

Updated Array: 1 3 5 6 8 9
```

## 4. Technical Requirements

To complete these challenges, you must follow these technical guidelines:

1. Use C++ arrays to store the data. Do not use `vector`.
2. Use loops to traverse and manipulate array elements.
3. Do not use predefined sorting functions such as `sort()`.
4. Do not use predefined searching functions.
5. Use meaningful variable names.
6. Organize your code clearly and maintain proper indentation.
7. Validate user input where necessary.
8. Display results in a clear and readable format.

**Note:** The objective is to understand how array operations work internally. Therefore, you are expected to implement the required logic yourself rather than relying on built-in functions.

## 5. Submission Structure

Create a separate folder for each task inside your personal submission directory.

Your submission should follow this structure:

```text
cpp/
└── Day 4/
    └── submissions/
        └── YourGitHubUsername/
            ├── Task1/
            │   └── main.cpp
            ├── Task2/
            │   └── main.cpp
            └── Task3/
                └── main.cpp
```

Replace `YourGitHubUsername` with your actual GitHub username.

## 6. General Guidelines

- Complete all three tasks independently.
- Make sure your programs compile and execute correctly.
- Test your solutions with different inputs, including edge cases.
- Avoid unnecessary code repetition.
- Keep your code readable and well-organized.
- Do not copy another participant's solution.
- Ask questions and collaborate when you encounter difficulties, but make sure you understand and implement your own solution.

## 7. Evaluation Criteria

Your submissions will be evaluated based on the following criteria:

| Criteria | Description |
|---|---|
| Correctness | Does the program produce the expected results? |
| Logic | Are the operations implemented correctly? |
| Array Usage | Are arrays and loops used appropriately? |
| Edge Cases | Does the program handle special or invalid inputs? |
| Code Quality | Is the code readable, organized, and properly formatted? |
| Requirements | Have all the task requirements been satisfied? |

## 8. Deadline & Submission

You have **48 hours** to complete the challenges.

Submit your work by following the GitHub workflow established for the Syntax Squad Leadership Week:

1. Create a personal branch.
2. Add your solutions to the appropriate submission folders.
3. Commit and push your changes.
4. Create a Pull Request targeting the `main` branch.
5. Wait for your assigned reviewer to review your submission.

**Do not merge your own Pull Request.** Pull Requests are intended for review and feedback.

## 9. Code Review & Collaboration

Every participant is expected to contribute actively to the team.

- Submit your solutions before the deadline.
- Review the work assigned to you carefully.
- Provide constructive and respectful feedback.
- Explain identified mistakes and suggest improvements.
- Be open to feedback and use it to improve your coding skills.

Remember, the objective is not just to complete the challenges, but to understand the concepts and grow together as developers.

---

**Learn → Build → Face Problems → Solve → Understand → Grow.**

Happy Coding! 