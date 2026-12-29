# GradeKeeper

A console grade manager written in C++17. A teacher can record students, look up a grade and see the class average.

## Features

- Add a student with a roll number, name and marks
- Reject invalid marks, blank fields and repeated roll numbers
- Search by roll number and show the marks and letter grade
- Calculate the class average

| Marks | 80–100 | 70–79 | 60–69 | 50–59 | Below 50 |
|---|---|---|---|---|---|
| **Grade** | A | B | C | D | F |

![GradeKeeper running in the VS Code terminal](docs/screenshots/program-output.png)

## Build and run

You need CMake 3.16 or newer and a C++17 compiler.

```bash
cmake -S . -B build
cmake --build build
./build/gradekeeper
```

Run the tests:

```bash
./build/gradekeeper_tests
```

Without CMake:

```bash
g++ -std=c++17 -Iinclude src/*.cpp -o gradekeeper
```

In VS Code, press `Ctrl+Shift+B` to build, or use **Terminal → Run Task** and pick **Run** or **Test**.

## Project structure

```text
include/, src/   Student, GradeBook and Menu classes, and main.cpp
tests/           Test cases that drive the real menu
docs/            Requirements, UML diagrams, test results, Git workflow
.vscode/         Build, Run and Test tasks
```

## Documentation

- [Requirements and design](docs/ANALYSIS.md)
- [Test cases and results](docs/TESTING.md)
- [Git workflow](docs/GIT_WORKFLOW.md)

Word documents:

- [Project report](docs/reports/1_Project_Report_16902.docx)
- [Git and GitHub guide](docs/reports/2_GitHub_Guide_16902.docx)
- [Complete source code](docs/reports/3_Source_Code_16902.docx)
