# Online Examination and Result System

A command-line examination system developed using **C** that allows students to attempt multiple-choice questions, evaluates their responses, and generates an examination result.

The project focuses on implementing fundamental programming concepts through a practical examination workflow.

## Features

- **MCQ-Based Examination:** Presents multiple-choice questions with four options.
- **Input Validation:** Validates responses and allows students to re-enter invalid choices.
- **Flexible Answer Input:** Supports alphabetic (A–D) and numeric (1–4) answer formats.
- **Negative Marking:** Applies a penalty for incorrect answers.
- **Question Skipping:** Supports unattempted questions.
- **Automatic Evaluation:** Calculates examination scores based on the configured marking scheme.
- **Result Generation:** Displays examination statistics, including total questions, correct responses, incorrect responses, skipped questions, marks and percentage.

## Marking Scheme

| Response | Marks |
|---|---:|
| Correct Answer | +1 |
| Incorrect Answer | -0.25 |
| Unattempted Question | 0 |

The marking scheme and subject can be configured directly in the source code.

## Tech Stack

- **Language:** C
- **Data Storage:** CSV
- **Compiler:** GCC / MinGW
- **Interface:** Command-Line Interface (CLI)

## Project Structure

```text
online-examination-and-result-system/
│
├── main.c
├── questions.csv
└── README.md
```

| File | Description |
|---|---|
| `main.c` | Contains the examination logic, input validation, evaluation and result generation. |
| `questions.csv` | Stores examination questions, four options and their correct answers. |

## Getting Started

### Prerequisites

- A C compiler (GCC recommended).
- A terminal or command prompt.

### Installation

1. Clone the repository:

```bash
git clone https://github.com/harshitpatilx/online-examination-and-result-system.git
```

2. Navigate to the project directory:

```bash
cd online-examination-and-result-system
```

3. Compile the program:

```bash
gcc main.c -o examination
```

4. Run the executable:

**Windows:**
```bash
examination.exe
```

**Linux / macOS:**
```bash
./examination
```

Make sure `questions.csv` is present in the same working directory as the executable.

## Question Format

Questions are stored in `questions.csv` using the following structure:

```csv
question,op1,op2,op3,op4,correct answer
```

Each question contains:
- The question statement.
- Four answer options.
- The correct answer.

The CSV file allows examination questions to be maintained separately from the main program.

## Learning Objectives

This project was developed to gain practical experience with:

- C programming fundamentals.
- Conditional statements and loops.
- Functions and program structure.
- File handling using `FILE` operations.
- Reading and processing CSV data.
- String manipulation using the C standard library.
- Input validation and error handling.
- Basic examination evaluation logic.

## Future Improvements

- Improved examination interface.
- Detailed examination statistics.
- Student authentication.
- Examination ranking and performance analysis.
- Excel-based question import.
- More flexible examination configuration.

## Author

**Harshit Patil**

BTech-MTech CSE (Cybersecurity)  
National Forensic Sciences University (NFSU)

[GitHub](https://github.com/harshitpatilx)

---

*Developed as a C programming project to explore practical applications of fundamental programming concepts.*