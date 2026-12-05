# Day 3 : Building a Responsive Admin Dashboard

<badge color="success">48-Hour Challenge</badge>

## 1. Challenge Overview

For Day 3, you will build a **Responsive Admin Dashboard** using HTML and CSS.

Your goal is to reproduce the provided design while practicing CSS Flexbox or Grid and responsive layout techniques.

## 2. Problem Statement

Imagine you are developing an administration panel for an online platform.

Your task is to recreate a dashboard containing:

- A sidebar with navigation links.
- A header with a Dashboard title and an Add User button.
- Four statistics cards.
- A users table displaying user information and account status.

The final result should closely match the reference design.

## 3. Design Reference

Use the following image as your visual reference:

![Admin Dashboard Reference](assets/images/reference-design.png)

Pay attention to the layout, proportions, spacing, alignment, colors, and typography.

## 4. Provided Assets

The following asset is available in the `assets/images/` directory:

| File | Description |
|---|---|
| `reference-design.png` | Screenshot of the expected dashboard |

You must use this reference to guide your implementation.

## 5. Color Palette

Use the following colors to reproduce the design:

| Element | Color | Hex Code |
|---|---|---|
| Main dashboard background | Midnight Blue | `midnightblue` |
| Sidebar background | Dark Navy | `#1a2d4a` |
| Statistics cards | Dark Blue Gray | `#2a3d5a` |
| Table header | Dark Navy | `#0d1b2a` |
| Table rows | Dark Navy | `#1a2d4a` |
| Borders and separators | Blue Gray | `#2a3d5a` |
| Headings and highlighted values | Goldenrod | `goldenrod` |
| Primary text | Light Steel Blue | `lightsteelblue` |
| Active status background | Dark Green | `darkgreen` |
| Active status text | Light Green | `lightgreen` |
| Pending status background | Goldenrod | `goldenrod` |

You are encouraged to define these colors using CSS variables in `:root`.

## 6. Content Requirements

Your dashboard must contain the following information:

**Sidebar:**
- Admin
- Dashboard
- Users
- Orders
- Settings

**Header:**
- Dashboard
- + Add user

**Statistics Cards:**

| Label | Value |
|---|---:|
| Users | 1,204 |
| Revenue | $8,430 |
| Orders | 312 |
| Pending | 18 |

**Users Table:**

| Name | Email | Role | Status |
|---|---|---|---|
| Ava chen | ava@site.com | Admin | Active |
| Leo Messsi | leo@site.com | Editor | Active |
| Priya Nair | prya@site.com | Viewer | Pending |

Use the appropriate status colors to distinguish Active and Pending users.

## 7. Technical Requirements

- Use **HTML5** for the page structure.
- Use **CSS3** for styling.
- Write CSS in an external stylesheet (`style.css`).
- Use **Flexbox or CSS Grid**, your choice.
- Use semantic HTML elements where appropriate.
- Use meaningful class names.
- Use CSS variables to manage the color palette.
- Use media queries to ensure responsiveness.
- Adapt the layout to desktop, tablet, and mobile screens.
- Prevent unwanted horizontal overflow.
- Make the table accessible on smaller screens.
- Do not use Bootstrap, Tailwind CSS, or other CSS frameworks.
- JavaScript is not required.

## 8. Expected Project Structure

Organize your submission using the following structure:

```text
Day 3/
├── README.md
├── assets/
│   └── images/
│       └── reference-design.png
└── submissions/
    └── your-name/
        ├── index.html
        └── style.css
```

Replace `your-name` with your GitHub username.

## 9. Deliverables

Each participant must submit:

1. `index.html` — the HTML structure of the dashboard.
2. `style.css` — all CSS styles used in the project.

Ensure that your code is properly organized and readable.

## 10. Evaluation Criteria

| Criteria | Description |
|---|---|
| Design Accuracy | Similarity to the reference design |
| HTML Structure | Semantic and well-organized HTML |
| CSS Styling | Appropriate use of CSS properties and colors |
| Layout | Proper implementation of Flexbox or Grid |
| Responsiveness | Adaptation to different screen sizes |
| Code Quality | Readability and maintainability |

## 11. Deadline & Submission

**Deadline:** 48 hours after the challenge is published.

Submit your work in:

```text
webdev/Day 3/submissions/your-github-username/
```

Follow the team's Git workflow when submitting your solution.

## 12. Final Reminder

The objective is not simply to reproduce the design.

Focus on understanding how Flexbox or Grid helps organize interface components and how responsive layouts adapt to different screen sizes.

**Learn. Build. Practice. Improve.**

Let's keep improving together! 

**Syntax Squad  Leadership Week 1**