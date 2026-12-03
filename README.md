# 🚀 Syntax Squad — Leadership Week 1

Welcome to the **Syntax Squad Leadership Week**, a 7-day learning and building experience designed to strengthen our programming fundamentals, improve our problem-solving skills, and encourage collaboration.

From **December 3 to December 9, 2026**, we will focus on two main areas:

- **C++:** Strengthening programming fundamentals through exercises and problem-solving.
- **Web Development:** Learning and practicing web development concepts through hands-on tasks and mini-projects.

## 🎯 Objectives

By the end of this week, we aim to:

- Strengthen our understanding of programming fundamentals.
- Improve logical thinking and problem-solving abilities.
- Apply concepts through practical exercises and mini-projects.
- Develop clean, readable, and organized code.
- Learn to review and give constructive feedback on code.
- Build a stronger culture of collaboration and continuous learning.
- Improve our ability to use Git and GitHub in a collaborative development environment.

## 📁 Repository Structure

```text
syntax-squad-leadership-week/
│
├── README.md
│
├── cpp/
│   ├── Day 1/
│   ├── Day 2/
│   ├── Day 3/
│   ├── Day 4/
│   ├── Day 5/
│   ├── Day 6/
│   └── Day 7/
│
└── webdev/
    ├── Day 1/
    ├── Day 2/
    ├── Day 3/
    ├── Day 4/
    ├── Day 5/
    ├── Day 6/
    └── Day 7/
```

Each daily folder contains a `README.md` describing the tasks, instructions, and expected deliverables.

Some tasks may also include an `assets/` folder containing the images, icons, or other resources needed to complete the challenge.

## 📅 Daily Workflow

For each day:

1. Read the task instructions in the corresponding folder.
2. Understand the requirements before starting.
3. Complete the exercises or mini-project.
4. Organize your code and files properly.
5. Test your solution before submitting.
6. Submit each task through a separate GitHub Pull Request.
7. Participate in code reviews and learn from feedback.

## 🔀 Git & GitHub Workflow

We will use Git and GitHub to organize our work, submit our solutions, track changes, and practice collaborative development.

Each participant is expected to work independently on their own Git branch.

### 1. Clone the Repository

If you haven't cloned the repository yet, run:

```bash
git clone YOUR_REPOSITORY_URL
cd syntax-squad-leadership-week
```

### 2. Get the Latest Updates

Before starting each new task, make sure your local repository is up to date:

```bash
git checkout main
git pull origin main
```

### 3. Create a Separate Branch for Every Task

**Each participant must create a new branch and a separate Pull Request for every individual task, whether it belongs to C++ or Web Development.**

Do not reuse the same branch for multiple tasks.

Use the following naming convention:

```text
submission/your-username-subject-dayX-taskY
```

Where:

- `your-username` is your GitHub username.
- `subject` is either `cpp` or `webdev`.
- `dayX` represents the challenge day.
- `taskY` represents the task number.

**Examples:**

For C++:

```bash
submission/faris-cpp-day1-task1
submission/faris-cpp-day1-task2
submission/faris-cpp-day2-task1
```

For Web Development:

```bash
submission/faris-webdev-day1-task1
submission/faris-webdev-day1-task2
submission/faris-webdev-day2-task1
```

Replace `faris` with your own GitHub username.

**Important rules:**

- One task = One branch = One Pull Request.
- Every new task must start from the latest `main` branch.
- Never create a new task branch from a previous submission branch.
- Keep your previous submission branches after review.
- Use the same branch when making corrections to an existing Pull Request.

### 4. Create Your Task Branch

Before starting a new task, run:

```bash
git checkout main
git pull origin main
git checkout -b submission/your-username-subject-dayX-taskY
```

For example:

```bash
git checkout main
git pull origin main
git checkout -b submission/faris-cpp-day1-task1
```

### 5. Complete Your Task

- Read the task instructions carefully.
- Complete the required exercises or mini-project.
- Place your work inside the appropriate `submissions/your-username/` folder.
- Test your solution before submitting.
- Make sure your changes do not affect another participant's work.

### 6. Commit Your Changes

Once your work is ready:

```bash
git add .
git commit -m "Submit C++ Day 1 Task 1"
```

Adapt the commit message to the task you are submitting.

### 7. Push Your Branch

Push your branch to the central repository:

```bash
git push -u origin submission/your-username-subject-dayX-taskY
```

### 8. Create a Pull Request

After pushing your branch:

1. Open the repository on GitHub.
2. Go to the **Pull Requests** tab.
3. Click **New Pull Request** or **Compare & pull request**.
4. Select `main` as the base branch and your submission branch as the compare branch.
5. Add a clear title describing the subject, day, and task.
6. Add a short description of your work.
7. Create your Pull Request.
8. Copy the Pull Request link and share it in the team WhatsApp group.

**Example Pull Request title:**

```text
C++ Day 1 - Task 1 - Faris
```

**Important:** Every participant must have the appropriate repository access to push their branches. If direct collaborator access is not available, use a fork and submit a Pull Request from the fork instead.

## 📤 Submission Guidelines

Every submission must follow these rules:

- Submit each task through its own GitHub Pull Request.
- Use your GitHub username or name for your submission folder.
- Follow the folder organization specified in each daily challenge.
- Include all required source files and resources.
- Make sure your code runs correctly before submitting.
- Do not submit multiple tasks through the same branch or Pull Request.
- Share your Pull Request link in the team WhatsApp group before the deadline specified in the task README.

## 👀 Code Review Process

Code review is an essential part of our learning process.

The goal is not simply to check whether the code works, but also to understand how it works, identify possible improvements, and learn from different approaches.

### 1. Reviewing Team Members' Submissions

The team lead will review every participant's Pull Request.

Reviews will focus on:

- Code structure and organization.
- Readability and naming conventions.
- Correct use of programming concepts.
- Functionality and task requirements.
- Code quality and possible improvements.
- Responsiveness for applicable web development tasks.

Participants are expected to:

- Read and understand the feedback.
- Ask questions whenever something is unclear.
- Make the necessary corrections.
- Push updated commits to the same branch and Pull Request.

### 2. Reviewing the Team Lead's Submission

The team lead's work will also be reviewed to ensure that everyone participates in the learning process.

- A different team member will be selected to review the team lead's work.
- This responsibility will rotate among members for each task.
- The selected reviewer will examine the code and provide constructive feedback.
- The team lead is also expected to consider the feedback and make improvements when necessary.

### 3. Important: No Pull Request Merging

**Pull Requests are used exclusively for task submission, feedback, discussion, and code review.**

The following rules apply:

- Pull Requests must not be merged into `main`.
- Each participant must keep their submission on their personal branch.
- The `main` branch will remain dedicated to official task instructions and resources.
- Submission branches should not be deleted after review.

This approach allows us to preserve individual submissions and their review history without modifying the official challenge repository.

## 🤝 Collaboration & Teamwork

Learning is not just about completing tasks; it is also about understanding how and why a solution works.

During this week:

- Everyone is expected to participate actively.
- We will share ideas, ask questions, and help one another.
- Everyone should be willing to give and receive constructive feedback.
- We will focus on understanding solutions, not simply pointing out mistakes.
- We will learn from different approaches and problem-solving strategies.

Remember: **We are all here to learn, improve, and grow together.**

## 📌 General Guidelines

- Be consistent and respect the daily deadlines.
- Write readable and well-organized code.
- Avoid copying solutions without understanding them.
- Ask questions whenever something is unclear.
- Respect other people's work and opinions.
- Be open to feedback and continuous improvement.
- Focus on progress rather than perfection.

## 💡 Our Learning Philosophy

**Learn → Build → Face Problems → Solve → Understand → Grow**

The goal is not just to complete seven days of tasks. It is to develop stronger technical foundations, improve our problem-solving abilities, and learn how to collaborate as a development team.

Let's make this week count!

**Syntax Squad — Learn Together. Build Together. Grow Together.**