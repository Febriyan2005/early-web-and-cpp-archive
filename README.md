# Early Web and C++ Archive

## Overview
An archive preserving early undergraduate and self-taught learning projects across two distinct tracks:
1. **HTML5 Frontend Exercises** (`belajar-web-wpu/`) following foundational semantic HTML5 and CSS modules.
2. **Early C++ Fundamentals** (`struktur-data-cpp/`) covering basic syntax notes and prime Fibonacci sequence generation.

## Project Objectives
- Document early foundational learning milestones in static web markup and C++.
- Preserve clean, inspectable source code without compiled Windows binaries or copyrighted third-party media.

## Technologies Used
- **HTML5 & CSS3** — Semantic tags, native constraint validation, responsive `<picture>`, CSS Grid, and Web Storage API.
- **C++** — Standard library `<iostream>` and `<cmath>`.

## Project Structure
```text
early-web-and-cpp-archive/
├── .gitignore
├── README.md
├── belajar-web-wpu/
│   ├── README.md
│   └── html5/
│       ├── audio-video/index.html
│       ├── form-validation/
│       │   ├── index.html
│       │   └── style.css
│       ├── image-element/
│       │   ├── img/placeholder-{small,medium,large}.svg
│       │   └── index.html
│       └── web-storage/index.html
└── struktur-data-cpp/
    ├── README.md
    ├── belajar_cpp.cpp
    └── bilangan_fibonaci_prima.cpp
```

## Installation / Setup
1. Clone the repository:
   ```bash
   git clone https://github.com/Febriyan2005/early-web-and-cpp-archive.git
   cd early-web-and-cpp-archive
   ```
2. No package manager (`npm`) is required for the HTML/CSS modules.
3. Compiling C++ files requires a C++ compiler such as `g++` (MinGW-w64 / GCC) or `clang++`.

## How to Run
- **HTML5 Exercises:** Open any `index.html` file under `belajar-web-wpu/html5/` in a web browser (or via VS Code Live Server).
- **C++ Prime Fibonacci Exercise:**
  ```bash
  g++ struktur-data-cpp/bilangan_fibonaci_prima.cpp -o fibonacci_prime
  ./fibonacci_prime
  ```

## Learning Outcomes
- Structuring responsive images with `<picture>` media queries and native HTML5 form constraint patterns.
- Implementing iterative Fibonacci generation combined with trial-division primality testing in C++.

## Notes and Limitations
- **Excluded Assets:** Compiled `.exe` binaries (3.67 MB), commercial MP3/OPUS audio files (18.35 MB), and third-party anime images (`Luffy-*.png/.jpg`, replaced with original SVG placeholders) were excluded for repository hygiene and copyright safety.
- **Original Code Quirks Preserved:** `web-storage/index.html` retains original beginner bugs (`judul.inner.HTML`, `e.preventDevault()`, missing template backticks) and `belajar_cpp.cpp` retains its commented-out syntax notes as historical artifacts; personal name, university, and GPA values in comments were anonymized.
