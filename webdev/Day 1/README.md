# Day 1 — Building a Responsive Profile Card

<badge color="success">24-Hour Challenge</badge>

## 1. Challenge Overview

Welcome to Day 1 of the Syntax Squad Leadership Week!

Today, we will focus on strengthening our HTML and CSS fundamentals by recreating a professional profile card from a provided design reference.

This challenge is not just about making something look similar. It is about understanding how HTML structures content and how CSS transforms that structure into an attractive, well-organized, and responsive interface.

**Your mission:** Reproduce the provided Profile Card design as accurately as possible while ensuring that it works properly across different screen sizes.

## 2. Problem Statement

Imagine you are a frontend developer working on a professional networking platform.

Your team needs a reusable profile card component that displays essential information about a professional, including their profile picture, name, job title, company, short biography, contact information, social media links, and technical skills.

Your task is to build this component using HTML and CSS.

The final interface must closely match the provided reference design on desktop screens while adapting gracefully to tablets and mobile devices.

You are expected to pay attention to layout, alignment, spacing, typography, colors, borders, and responsiveness.

## 3. Design Reference

Use the following image as your visual reference:

![Profile Card Reference](../assets/images/reference-design.png)

**Important:** Your goal is to reproduce the design, not redesign it. Try to stay as close as possible to the reference.

## 4. Provided Assets

The following assets should be available in the `assets/` directory:

| Asset | Description |
|---|---|
| `images/reference-design.png` | Complete reference design |
| `images/profile-avatar.png` | Profile picture to use in your card |

Use the provided profile picture rather than replacing it with another image.

## 5. Color Palette

Use the following color palette to reproduce the reference design.

| Element | HEX Code |
|---|---|
| Page background | `#EEEEEE` |
| Left panel | `#1B1F6E` |
| Right panel | `#FFFFFF` |
| Profile picture border | `#F8D33F` |
| Skill badges | `#F8D33F` |
| Main button | `#BD2C54` |
| Main text | `#333333` |
| Secondary text | `#555555` |
| Company name | `#FF9F1C` |

You may use CSS variables to organize your colors.

Example:

```css
:root {
    --primary-color: #1B1F6E;
    --secondary-color: #F8D33F;
    --button-color: #BD2C54;
    --background-color: #EEEEEE;
    --white: #FFFFFF;
}
```

## 6. Content Requirements

Your profile card must contain the following information:

### Left Section
- Profile picture.
- Full name: Emmanuel.
- Job title: Sr. Software Engineer.
- Company name: TechCorp Inc.

### Right Section
- Short professional biography.
- Email address: john.doe@email.com.
- Location: San Francisco, CA.
- Three social media icons with hover : LinkedIn, Twitter/X, and GitHub.
- Four skill badges: JavaScript, React, Node.js, and Python.
- A call-to-action button labelled **View Full Profile**.

### Social Media Icons

- Use **Font Awesome icons** for the social media links (GitHub, LinkedIn, Twitter/X, etc.).
- Do not use plain text or emojis as substitutes for social media icons.
- Make sure the icons are properly aligned and visually consistent with the reference design.

Keep the text and information consistent with the reference image.


## 7. Technical Requirements

- Use HTML5 and CSS3.
- Write clean and properly indented code.
- Use external CSS rather than putting all styles inside the HTML file.
- Use Flexbox and/or CSS Grid where appropriate.
- Use meaningful class names.
- Avoid unnecessary duplication in your CSS.
- Do not use Bootstrap, Tailwind CSS, or other CSS frameworks.
- JavaScript is not required for this challenge.

## 8. Expected Project Structure

Organize your submission as follows:

```text
Day 1/
│
├── README.md
│
├── assets/
│   └── images/
│       ├── reference-design.png
│       └── profile-avatar.png
│
└── submissions/
    └── your-name/
        ├── index.html
        └── style.css
```

Replace `your-name` with your name or GitHub username.

For example:

```text
submissions/
    └── faris/
        ├── index.html
        └── style.css
```

## 9. Deliverables

Before submitting, make sure you have:

- [ ] A complete HTML file.
- [ ] An external CSS file.
- [ ] A profile card that closely matches the reference.
- [ ] A responsive layout for desktop, tablet, and mobile.
- [ ] Properly organized project files.
- [ ] Tested the result at different screen sizes.

## 10. Evaluation Criteria

Your work will be reviewed based on the following criteria:

| Criteria | What We Evaluate |
|---|---|
| HTML Structure | Clean, semantic, and organized markup |
| Visual Accuracy | Similarity to the reference design |
| CSS Fundamentals | Proper use of CSS properties and layout techniques |
| Responsiveness without media queries | Adaptation to different screen sizes |
| Code Quality | Readability, naming, and organization |
| Attention to Detail | Spacing, alignment, typography, and consistency |

## 11. Deadline & Submission

<badge color="success">Deadline: 24 Hours</badge>

You have **24 hours from the official publication of this challenge** to complete and submit your work.

Before the deadline:

1. Complete your implementation.
2. Place your files inside `submissions/your-name/`.
3. Push your work to the GitHub repository.
4. Make sure your submission is accessible for review.

Late submissions should be communicated to the team.

## 12. Final Reminder

Don't rush to write CSS without understanding the structure of the design.

Take your time to analyze, plan, build, test, and improve your implementation.

The objective is not simply to finish the challenge. It is to understand the concepts you use and become more confident applying them.

**Learn → Build → Face Problems → Solve → Understand → Grow.**

Let's build! 

**Syntax Squad — Learn Together. Build Together. Grow Together.**
