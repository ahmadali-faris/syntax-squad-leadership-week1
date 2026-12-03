# Day 2 — Building an E-Commerce Product Card

<badge color="success">24-Hour Challenge</badge>

## 1. Challenge Overview

For Day 2, you will build a responsive **E-Commerce Product Card** using HTML and CSS.

Your goal is to reproduce the provided design as closely as possible while practicing CSS positioning, transformations, layout techniques, and visual styling.

This challenge will help you understand how to combine different CSS properties to create a clean and attractive user interface.

## 2. Problem Statement

Imagine you are developing an e-commerce website.

Your task is to create a product card that displays:

- A product image.
- A diagonal discount ribbon showing **20% OFF**.
- The product name.
- The product price.
- A short product description.
- An **ADD TO CART** button with a shopping cart icon.

The final result should closely match the reference design.

## 3. Design Reference

Use the following image as your visual reference:

![Product Card Reference](assets/images/reference-design.png)

Pay attention to the card dimensions, spacing, alignment, colors, typography, and especially the diagonal discount ribbon.

## 4. Provided Assets

The following assets are available in the `assets/images/` directory:

| File | Description |
|---|---|
| `reference-design.png` | Screenshot of the expected design |
| `product-image.png` | Product image to use in your card |

You must use the provided product image.

## 5. Color Palette

Use the following colors to reproduce the design:

| Element | Color | Hex Code |
|---|---|---|
| Page background | Light Gray | `#F4F4F4` |
| Product card | White | `#FFFFFF` |
| Discount ribbon | Red | `#E53935` |
| Discount text | White | `#FFFFFF` |
| Product title | Dark Gray | `#333333` |
| Product price | Orange | `#F39C12` |
| Product description | Gray | `#666666` |
| Add to Cart button | Blue | `#2563EB` |
| Button text | White | `#FFFFFF` |
| Card border/shadow | Light Gray | `#E0E0E0` |

## 6. Content Requirements

Your product card must contain the following information:

**Product Name:** Wireless Headphones

**Price:** $49.99

**Discount:** 20% OFF

**Description:**
Experience high-quality sound with these comfortable wireless headphones. Perfect for music, calls, and everyday use.

**Button:** ADD TO CART

You can use Font Awesome to display the shopping cart icon.

## 7. Technical Requirements

Your implementation must follow these requirements:

- Use **HTML5** for the page structure.
- Use **CSS3** for styling.
- Write your CSS in an external stylesheet (`style.css`).
- Use Flexbox or CSS Grid where appropriate.
- Use semantic and meaningful class names.
- Use `position: relative` and `position: absolute` to position the discount ribbon.
- Use `transform: rotate()` to create the diagonal ribbon effect.
- Use `overflow: hidden` where necessary to keep the ribbon within the card.
- Use Font Awesome for the shopping cart icon.
- Do not use CSS frameworks such as Bootstrap or Tailwind CSS.
- JavaScript is not required.

## 8. Expected Project Structure

Organize your submission using the following structure:

```text
Day 2/
├── README.md
├── assets/
│   └── images/
│       ├── reference-design.png
│       └── product-image.png
└── submissions/
    └── your-name/
        ├── index.html
        └── style.css
```

Replace `your-name` with your GitHub username.

## 9. Deliverables

Each participant must submit:

1. `index.html` — the HTML structure of the product card.
2. `style.css` — all CSS styles used in the project.

Make sure your code is properly organized, readable, and easy to understand.

## 10. Evaluation Criteria

Your work will be evaluated based on the following criteria:

| Criteria | Description |
|---|---|
| Design Accuracy | How closely your result matches the reference |
| HTML Structure | Clean, semantic, and well-organized HTML |
| CSS Styling | Proper use of CSS properties and techniques |
| Positioning | Correct implementation of the diagonal discount ribbon |
| Layout | Proper alignment, spacing, and element arrangement |
| Responsiveness | Adaptation to different screen sizes without media queries |
| Code Quality | Readable, organized, and maintainable code |

## 11. Deadline & Submission

**Deadline:** 24 hours after the challenge is published.

Submit your work in your personal folder:

```text
webdev/Day 2/submissions/your-github-username/
```

Follow the team's Git workflow when submitting your solution.

## 12. Final Reminder

The objective is not simply to reproduce the design.

Focus on understanding **how and why** different CSS properties work together, especially when positioning and transforming elements.

Take your time, experiment, and learn from the challenges you encounter.

**Learn. Build. Practice. Improve.**