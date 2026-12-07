# Day 4 — JavaScript Arrays, Objects & Data Manipulation

<badge color="success">48-Hour Challenge</badge>

## 1. Challenge Overview

Welcome to Day 4 of the Syntax Squad Leadership Week!

Today, we are moving beyond basic JavaScript syntax and exploring how to manipulate and manage data using JavaScript arrays and objects.

Throughout these challenges, you will work on four practical projects inspired by real-world applications:

1. **Social Media Notification Center** : Managing notifications using array methods.
2. **Smart Queue Management System** : Handling customer queues and priority operations.
3. **User Profile & Account Management System** : Creating and manipulating objects and their properties.
4. **Project & Task Management Dashboard** : Managing collections of objects and updating application data.

These challenges are designed to strengthen your understanding of JavaScript data structures and built-in methods.

Your goal is to implement every required functionality correctly and display the results using console.log().

## 2. Learning Objectives

By completing these challenges, you should be able to:

- Understand and manipulate JavaScript arrays.
- Use mutating array methods effectively.
- Understand the difference between mutating and non-mutating operations.
- Create and manipulate JavaScript objects.
- Access, add, update, and delete object properties.
- Create functions that receive objects as arguments.
- Work with `Object.keys()`, `Object.values()`, and `Object.entries()`.
- Copy and merge objects using the spread operator.
- Work with arrays of objects.
- Use `map()`, `filter()`, and `find()` to manipulate application data.
- Understand immutable data updates.

---

# 3. Challenges

## Task 1 : Social Media Notification Center

**Difficulty:** Intermediate

**Main Concepts:** Array Methods, DOM Manipulation, Event Handling

### 3.1 Objective

Build a social media notification center using JavaScript arrays and their built-in methods.

You are developing the notification system of a social media platform. Users receive notifications when someone interacts with their content.

Your task is to implement a notification management system that performs specific operations on a predefined list of notifications.

### 3.2 Initial Data

Create the following notification arrays:

```javascript
let notifications = [
    "John liked your photo",
    "Alice commented on your post",
    "Michael shared your post",
    "Emma mentioned you in a comment",
    "David started following you"
];

let priorityQueue = [
    "System maintenance scheduled for tonight"
];
```

### 3.3 Required Tasks

**Task 1 : Display Notifications**

Display all five notifications on the webpage.

Each notification must be displayed as a separate notification item.

**Task 2 : Add a New Notification**

A new notification arrives:

`"Alex started following you"`

- Add this notification at the beginning of the `notifications` array.
- Display the updated array.
- Verify that Alex's notification appears first.


**Task 3 : Remove an Old Notification**

The notification system has detected that the oldest notification must be removed.

- Remove the last notification from the `notifications` array.
- Display the updated array.


**Task 4 : Handle an Urgent Notification**

An urgent security notification arrives:

`"Your account password was changed"`

- Add this message at the beginning of `priorityQueue`.
- Display the updated priority queue.


**Task 5 : Remove an Obsolete Notification**

The system identifies the notification at index `1` as obsolete.

Create the following variable:

```javascript
let removeIndex = 1;
```

- Remove exactly one notification at this index.
- Do not insert any replacement notification.
- Display the updated notifications array.

Required method: `splice()` with the `removeIndex` variable.

**Task 6 : Reverse Notification Order**

The platform wants to display the remaining notifications in reverse order.

- Reverse the `notifications` array.
- Display the updated array.


**Task 7 : Sort Notifications**

Create a separate copy of the remaining notifications.

- Sort the copied notifications alphabetically (A–Z).
- Display the sorted list.
- Keep the original array unchanged by this sorting operation.


### 3.4 Technical Requirements

You must use:

- `unshift()`
- `pop()`
- `splice()`
- `reverse()`
- `sort()`
- Spread operator


**Important:** Use the exact notification messages and initial arrays provided in this statement. Implement the operations in the order specified above.

---

## Task 2 — Smart Queue Management System

**Difficulty:** Intermediate

**Main Concepts:** Array Manipulation, Queue Operations, DOM Manipulation

### 3.1 Objective

Build a customer queue management system using JavaScript arrays.

You are developing a queue management application for a customer service center. Customers are served according to their arrival order, except when a VIP customer receives priority.

Your task is to implement the following queue operations.

### 3.2 Initial Data

Create these three arrays:

```javascript
let queue = [
    "Rahul",
    "Aman",
    "Rohan"
];

let priorityQueue = [
    "Existing VIP: Kabir"
];

let completedCustomers = [];
```

### 3.3 Required Tasks

**Task 1 — Display the Initial Queue**

Display the following:

- Regular waiting queue.
- Priority queue.
- Completed customers.

**Task 2 — Add a Regular Customer**

A new customer named `Sneha` arrives.

- Add Sneha at the end of the regular queue.
- Display the updated queue.


**Task 3 — Add a VIP Customer**

A VIP customer named `Arjun` arrives.

- Add Arjun at the beginning of the priority queue.
- Display the updated priority queue.


**Task 4 — Serve a VIP Customer**

The service center decides to serve the first customer in the priority queue.

- Remove the first customer from `priorityQueue`.
- Add the removed customer to the end of `completedCustomers`.
- Display both updated arrays.


**Task 5 — Serve a Regular Customer**

The service center now serves the first customer in the regular queue.

- Remove the first customer from `queue`.
- Add that customer to `completedCustomers`.
- Display both updated arrays.


**Task 6 — Cancel a Customer's Request**

The customer named `Rohan` decides to leave the queue.

At this point, Rohan is at index `1` in the regular queue.

Create:

```javascript
let customerIndex = 1;
```

- Remove exactly one customer at `customerIndex`.
- Do not add any replacement.
- Display the updated queue.


**Task 7 — Combine Customer Records**

The management team wants a single list containing all customers who have been served and all customers still waiting.

- Combine `completedCustomers` and `queue` into a new array called `customerRecords`.
- Display the resulting array.
- Do not modify the original arrays.


### 3.4 Technical Requirements

You must use:

- `push()`
- `unshift()`
- `shift()`
- `splice()`
- `concat()`


**Important:** Follow the operations in the exact order specified above. Do not change the initial data or customer names.

---

## Task 3 — User Profile & Account Management System

**Difficulty:** Intermediate

**Main Concepts:** JavaScript Objects, Object Properties, Functions, Object Manipulation

### 3.1 Objective

Build a user profile management system using JavaScript objects.

You are developing the account management module of a web application. Each user has personal information and can perform specific account operations.

Your task is to create and manipulate user objects using JavaScript.

### 3.2 Initial Data

Create the following user object:

```javascript
let user = {
    id: 101,
    firstName: "Faris",
    lastName: "Ahmad Ali",
    email: "faris@example.com",
    age: 20,
    isActive: true
};
```

### 3.3 Required Tasks

**Task 1 — Display User Information**

Display all the properties of the user object.

Your interface must show:

- ID
- First name
- Last name
- Email
- Age
- Account status

**Task 2 — Add and Update Properties**

Perform these exact operations:

1. Add a `role` property with the value `"Administrator"`.
2. Add a `country` property with the value `"Togo"`.
3. Update the email to `"faris.ahmad@example.com"`.
4. Update the age from `20` to `21`.

Display the updated user object.

**Task 3 — Create Functions to Manage the User**

Create the following functions:

**1. `getFullName(user)`**

Returns the user's complete name.

Expected result:

`Faris Ahmad Ali`

**2. `getProfile(user)`**

Returns a formatted profile description.

Expected result:

```text
Faris Ahmad Ali is 21 years old.
He is an Administrator from Togo.
```

**3. `isAdult(user)`**

Checks whether the user is at least 18 years old.

Expected result:

`Adult: true`

**4. `toggleStatus(user)`**

Changes the account status from active to inactive, or inactive to active.

Call this function once.

Expected result:

`Account Status: Inactive`

**5. `updateEmail(user, newEmail)`**

Updates the user's email address.

Call the function with:

```javascript
"faris.new@example.com"
```

Expected result:

`New Email: faris.new@example.com`

**Important:** Pass the user object as an argument to each function. Do not use the `this` keyword.

**Task 4 — Inspect Object Properties**

Perform these operations:

1. Use the `in` operator to check whether the `email` property exists.
2. Retrieve all property names.
3. Retrieve to retrieve all property values.
4. Retrieve all key-value pairs.

Display the results of each operation.

**Task 5 — Copy and Merge Objects**

Create the following additional object:

```javascript
let additionalInfo = {
    phone: "+22890000000",
    city: "Lome",
    profession: "Student"
};
```

Perform these operations:

1. Create a shallow copy of `user` called `userCopy` using the spread operator.
2. Add the properties from `additionalInfo` to `userCopy` using the spread operator.
3. Display the original `user` and the updated `userCopy` to demonstrate that the original object was not modified.

**Task 6 — Delete a Property**

Remove the `country` property from the original `user` object using the `delete` operator.

Display the updated object and verify that `country` no longer exists.

### 3.4 Technical Requirements

You must use:

- JavaScript objects.
- Dot notation and bracket notation.
- Functions that receive objects as arguments.
- `in` and `delete`.
- `Object.keys()`.
- `Object.values()`.
- `Object.entries()`.
- Spread operator.


**Important:** Use the exact initial data, property values, and function calls specified in this statement.

---

## Task 4 — Project & Task Management Dashboard

**Difficulty:** Intermediate – Advanced

**Main Concepts:** Arrays of Objects, `map()`, `filter()`, `find()`, Immutable Updates

### 3.1 Objective

Build a project management dashboard using JavaScript arrays of objects.

You are developing a task management application where users can organize their daily activities, track task progress, and monitor project statistics.

Each task must be represented as an object, and all tasks must be stored in a single array.

### 3.2 Initial Data

Create the following array:

```javascript
let tasks = [
    {
        id: 1,
        title: "Design Homepage",
        description: "Create the homepage layout",
        priority: "High",
        status: "In Progress",
        dueDate: "2026-12-10"
    },
    {
        id: 2,
        title: "Build Login Page",
        description: "Develop the login interface",
        priority: "Medium",
        status: "Pending",
        dueDate: "2026-12-11"
    },
    {
        id: 3,
        title: "Fix Navigation Bug",
        description: "Correct the mobile navigation issue",
        priority: "High",
        status: "Pending",
        dueDate: "2026-12-09"
    },
    {
        id: 4,
        title: "Write Documentation",
        description: "Document the project features",
        priority: "Low",
        status: "Completed",
        dueDate: "2026-12-08"
    },
    {
        id: 5,
        title: "Test Registration Form",
        description: "Validate all registration fields",
        priority: "Medium",
        status: "In Progress",
        dueDate: "2026-12-12"
    }
];
```

### 3.3 Required Tasks

**Task 1 — Display All Tasks**

Display all five tasks in the dashboard.

For each task, show:

- Task ID
- Title
- Description
- Priority
- Status
- Due date

Use different visual styles for Pending, In Progress, and Completed tasks.

**Task 2 — Add a New Task**

Add the following task:

```javascript
{
    id: 6,
    title: "Implement Dark Mode",
    description: "Add a dark theme to the application",
    priority: "High",
    status: "Pending",
    dueDate: "2026-12-13"
}
```

Add it to the `tasks` array and display the updated list.

**Task 3 — Update an Existing Task**

The team has completed the navigation bug fix.

Find the task with ID `3` and update:

- `status` from `"Pending"` to `"Completed"`.
- `priority` from `"High"` to `"Medium"`.

Use `map()` and the spread operator to create a new updated array instead of directly modifying the original task object.

**Task 4 — Update Task Description**

The team has changed the scope of the homepage design.

Find the task with ID `1` and change its description to:

```text
Create a responsive homepage with a navigation bar and hero section
```

Use `map()` and the spread operator.

**Task 5 — Delete a Task**

The documentation task (ID `4`) is no longer required.

- Remove the task with ID `4`.
- Create a new array without that task.
- Display the updated task list.


**Task 6 — Find a Specific Task**

The project manager wants to retrieve the task with ID `5`.

- Use `find()` to locate it.
- Display its title, description, priority, and status.
- Display an appropriate message if the task does not exist.

**Task 7 — Filter Tasks by Status**

Implement three separate filters:

1. Display all tasks with status `"Pending"`.
2. Display all tasks with status `"In Progress"`.
3. Display all tasks with status `"Completed"`.

Use `filter()` for each operation.

**Task 8 — Filter High-Priority Tasks**

Display only tasks whose priority is `"High"`.

Use `filter()`.

**Task 9 — Generate Dashboard Statistics**

Calculate and display:

- Total number of tasks.
- Number of Pending tasks.
- Number of In Progress tasks.
- Number of Completed tasks.
- Number of High-priority tasks.

Use the appropriate array methods to calculate these values.

### 3.4 Technical Requirements

You must use:

- Arrays of objects.
- `map()`.
- `filter()`.
- `find()`.
- Spread operator.
- Immutable object updates.

**Important:** For the update operations, do not directly modify the existing task objects. Create updated objects using the spread operator.


## 4. General Technical Requirements

All participants must follow these requirements:

- Use JavaScript for all four challenges.
- Use the exact initial data and values provided in each exercise.
- Implement the required methods and concepts specified in each task.
- Follow the instructions and execute the operations in the specified order.
- Use `console.log()` to display the results.
- Organize your code into clearly named variables and functions.
- Use meaningful variable and function names.
- Keep your code readable, properly indented, and well organized.
- Avoid unnecessary code duplication.
- Do not use external JavaScript libraries or frameworks.

## 5. Submission Structure

Each participant must create a separate folder for every task inside their GitHub username directory.

Follow this structure:

```text
webdev/
└── Day 4/
    └── submissions/
        └── YourGitHubUsername/
            ├── Task1/
            │   └── script.js
            ├── Task2/
            │   └── script.js
            ├── Task3/
            │   └── script.js
            └── Task4/
                └── script.js
```

**Submission Rules:**

- Each task must have its own `script.js` file.
- Do not combine all four tasks into one file.
- Do not submit unnecessary files.
- Make sure your code runs correctly before submitting.
- Include meaningful comments where necessary.

## 6. Evaluation Criteria

Your submissions will be evaluated based on the following criteria:

| Evaluation Criteria | Weight |
|---|---:|
| Functional Correctness | 40% |
| Correct Use of JavaScript Concepts and Required Methods | 30% |
| Code Quality, Readability & Organization | 20% |
| Following Instructions | 10% |
| **Total** | **100%** |

**Important:** Using a different method instead of a required method, skipping an operation, or failing to follow the specified instructions may result in a deduction of marks.

## 7. Deadline & Submission

<badge color="success">48-Hour Challenge</badge>

You have **48 hours** to complete all four tasks.

Before the deadline:

1. Complete all four challenges.
2. Test your JavaScript code.
3. Organize your files using the required folder structure.
4. Push your work to your personal secondary branch.
5. Create a Pull Request targeting the `main` branch.
6. Make sure your Pull Request contains all your Day 4 submissions.

**Reminder:** Do not push your personal submissions directly to `main`.

## 8. Code Review & Collaboration

Every submission will be reviewed as part of our collaborative learning process.

Reviewers will evaluate:

- Correctness of the implemented logic.
- Proper use of JavaScript methods.
- Code readability and organization.
- Respect for the exercise requirements.
- Ability to manipulate data correctly.

Be ready to explain your approach and justify the methods you selected.

Remember: Code review is not about finding faults; it is about learning, improving, and helping each other grow.

## 9. Final Reminder

The objective of this challenge is not simply to obtain the expected output.

It is to understand how JavaScript works, how its built-in methods operate, and how to choose the right approach when manipulating data.

Focus on understanding the logic behind every operation.

**Learn → Build → Face Problems → Solve → Understand → Grow.**