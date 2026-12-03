# Day 2 — Building an E-Commerce Product Card

<badge color="success">24-Hour Challenge</badge>

## 1. Challenge Overview

Welcome to Day 2 of the Syntax Squad Leadership Week!

Today, we will continue strengthening our HTML and CSS fundamentals by recreating an e-commerce product card from a provided design reference.

This challenge focuses on understanding CSS positioning, layout, spacing, and visual styling while building a reusable product card component.

You will also practice combining different CSS properties to create specific visual effects, particularly the diagonal discount ribbon.

**Your mission:** Reproduce the provided Product Card design as accurately as possible while ensuring that it displays properly across different screen sizes.

## 2. Problem Statement

Imagine you are a frontend developer working on an e-commerce platform.

Your team needs a reusable product card component that displays essential product information, including a product image, product name, price, description, discount badge, and an Add to Cart button.

The design team has provided a reference showing how the component should look.

Your task is to recreate this interface using HTML and CSS.

The final interface must closely match the provided reference design, paying particular attention to the product image, diagonal discount ribbon, text alignment, spacing, colors, and button styling.

## 3. Design Reference

Use the following image as your visual reference:

![Product Card Reference](../assets/images/reference-design.png)

**Important:** Your goal is to reproduce the design, not redesign it. Try to stay as close as possible to the reference.

## 4. Provided Assets

The following assets should be available in the `assets/` directory:

| Asset | Description |
|---|---|
| `images/reference-design.png` | Complete reference design |
| `images/product-image.png` | Product image to use in your card |

Use the provided product image rather than replacing it with another image.

## 5. Color Palette

Use the following color palette to reproduce the reference design.

| Element | HEX Code |
|---|---|
| Page background | `#F4F4F4` |
| Product card | `#FFFFFF` |
| Discount ribbon | `#E53935` |
| Discount text | `#FFFFFF` |
| Product title | `#333333` |
| Product price | `#F39C12` |
| Product description | `#666666` |
| Add to Cart button | `#2563EB` |
| Button text | `#FFFFFF` |
| Card border / shadow | `#E0E0E0` |

You may use CSS variables to organize your colors.

Example:

```css
:root {
    --background-color: #F4F4F4;
    --card-color: #FFFFFF;
    --discount-color: #E53935;
    --price-color: #F39C12;
    --button-color: #2563EB;
    --primary-text: #333333;
    --secondary-text: #666666;
    --border-color: #E0E0E0;
}
```

## 6. Content Requirements

Your product card must contain the following elements:

### Product Image Section

- Product image.
- A diagonal discount ribbon displaying **20% OFF**.

### Product Information Section

- Product name.
- Product price.
- Short product description.

### Action Section

- A button labelled **ADD TO CART**.
- A shopping cart icon inside the button.

Keep the content and visual arrangement consistent with the reference image.

## 7. Technical Requirements

- Use HTML5 and CSS3.
- Write clean and properly indented code.
- Use external CSS rather than putting all styles inside the HTML file.
- Use Flexbox and/or CSS Grid where appropriate.
- Use meaningful class names.
- Avoid unnecessary duplication in your CSS.
- Use `position: relative` and `position: absolute` where appropriate.
- Use `transform: rotate()` to create the diagonal discount ribbon.
- Use `overflow: hidden` where necessary to control overflowing elements.
- Use Font Awesome for the shopping cart icon.
- Do not use Bootstrap, Tailwind CSS, or other CSS frameworks.
- JavaScript is not required for this challenge.

## 8. Expected Project Structure

Organize your submission as follows:

```text
Day 2/
│
├── README.md
│
├── assets/
│   └── images/
│       ├── reference-design.png
│       └── product-image.png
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
- [ ] A product card that closely matches the reference.
- [ ] A properly positioned diagonal discount ribbon.
- [ ] A functional-looking Add to Cart button with a shopping cart icon.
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
| Positioning | Correct positioning and rotation of the discount ribbon |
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

Pay special attention to the discount ribbon. Understanding how `position: relative`, `position: absolute`, `transform: rotate()`, and `overflow: hidden` work together is one of the main learning objectives of this challenge.

Take your time to analyze, plan, build, test, and improve your implementation.

The objective is not simply to finish the challenge. It is to understand the concepts you use and become more confident applying them.

**Learn → Build → Face Problems → Solve → Understand → Grow.**

Let's build!

**Syntax Squad — Learn Together. Build Together. Grow Together.**
