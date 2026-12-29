# Requirements and design

## Functional requirements

| ID | Requirement | Where in the code |
|---|---|---|
| FR-1 | Add a student with a roll number, name and marks. | `Menu::addStudent`, `GradeBook::add` |
| FR-2 | Reject marks below 0 or above 100. | `Student` constructor |
| FR-3 | Reject a roll number that is already stored. | `GradeBook::add` |
| FR-4 | Search by roll number and show the name, marks and grade, or "Not found". | `Menu::searchStudent`, `GradeBook::find` |
| FR-5 | Give grade A from 80, B from 70, C from 60, D from 50, and F below 50. | `Student::grade` |
| FR-6 | Calculate the class average, or 0 when there are no students. | `GradeBook::average` |
| FR-7 | Repeat the menu until the user chooses Exit, and report an unknown choice. | `Menu::run` |
| FR-8 | Reject marks that are not a number, and a blank roll number or name. | `parseMarks` in `Menu.cpp`, `Student` constructor |

## Non-functional requirements

| ID | Requirement |
|---|---|
| NFR-1 | Reliability: invalid input shows an error and the program keeps running. |
| NFR-2 | Portability: standard C++17 only, with no external libraries. |
| NFR-3 | Efficiency: search and duplicate checks take O(log n) time (`std::map`). |

## Use case diagram

![Use case diagram](diagrams/use-case.png)

## Class diagram

![Class diagram](diagrams/class.png)

## Sequence diagram: add a student

![Sequence diagram](diagrams/sequence.png)

The `.puml` files next to the images are the PlantUML sources.

## Weaknesses and improvements

1. **Input checking was too loose (fixed).** In the first version, `std::stod` stopped at the first character it could not read, so `85abc` was saved as 85. Typing `abc` showed the unhelpful message `Error: stod`, and an empty roll number or name was accepted.
   *Improvement:* the whole input must now be a number, blank fields are rejected, and the messages are clear.
2. **Data is lost on exit (open).** Students are kept only in memory, so everything must be typed again on the next run.
   *Improvement:* save the students to a file (for example CSV) on exit and load it at start-up.
