<div align="center">

# 🎯 Math Quiz Game

A simple and interactive console-based **Math Quiz Game** written in **C**.

Challenge yourself with randomly generated math questions across multiple difficulty levels and operations. Test your arithmetic skills and see if you can pass!

---

![Language](https://img.shields.io/badge/Language-C-blue.svg)
![Platform](https://img.shields.io/badge/Platform-Console-green.svg)
![Status](https://img.shields.io/badge/Status-Completed-success.svg)
![License](https://img.shields.io/badge/License-MIT-orange.svg)

</div>

---

# 📖 Overview

This project generates random math questions based on the player's chosen:

- 🎚 Difficulty Level
- ➕ Mathematical Operation
- ❓ Number of Questions

At the end of the game, the player receives a complete summary of their performance.

---

# ✨ Features

✅ Random question generation

✅ Three difficulty levels

- Easy
- Medium
- Hard

✅ Mix difficulty mode

✅ Multiple operation types

- Addition
- Subtraction
- Multiplication
- Division
- Mixed Operations

✅ Input validation

- Rejects invalid numbers
- Prevents invalid menu choices
- Handles incorrect user input gracefully

✅ Colored console feedback

- 🟢 Green for correct answers
- 🔴 Red for wrong answers

✅ Game statistics

- Total Questions
- Correct Answers
- Wrong Answers
- Final Result (Passed / Failed)

---

# 🎮 Gameplay

```
How many questions you want to answer? 5

Choose question level:
[1] Easy
[2] Medium
[3] Hard
[4] Mix

Choose operation:
[1] Add
[2] Subtract
[3] Multiply
[4] Divide
[5] Mix
```

Example Question

```
25
13 +
-------
38
```

After finishing:

```
*********** Game Over ***********

Number of Questions : 5
Question Level      : Medium
Operation Type      : Addition
Right Answers       : 4
Wrong Answers       : 1

Game Result : Passed

********************************
```

---

# 🏗 Project Structure

```
main()
│
├── Read Inputs
│     ├── ReadNumberOfQuestions()
│     ├── ReadQuestionLevel()
│     └── ReadOperationType()
│
├── StartGame()
│     ├── Generate Question
│     ├── Print Question
│     ├── Read Player Answer
│     ├── Calculate Correct Answer
│     └── Display Result
│
└── Print Final Game Summary
```

---

# 🧠 Concepts Used

This project demonstrates the use of:

- Functions
- Structures (`struct`)
- Enumerations (`enum`)
- Global Variables
- Random Number Generation
- Input Validation
- Switch Statements
- Loops
- Modular Programming
- Console Colors
- Clean Code Organization

---

# 📂 Technologies

- C Programming Language
- Standard C Library
- GCC / MSVC Compatible

---

# 🚀 How to Run

Compile:

```bash
gcc main.c -o MathQuiz
```

Run:

```bash
./MathQuiz
```

or on Windows

```bash
MathQuiz.exe
```

---

# 📸 Sample Output

```
------- Question Num 3 -------

17
8 *
-------

136

Right Answer :)
```

---

# 👨‍💻 Author

**Zaabal Mouhamed Yasser**

Computer Science Student

---

<div align="center">

⭐ If you like this project, don't forget to give it a star!

</div>
