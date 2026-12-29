# Test cases and results

Each test types a full session into the real menu and compares the last line printed. The code is in [`tests/test_gradekeeper.cpp`](../tests/test_gradekeeper.cpp).

| ID | Test case | Input | Expected result | Actual result | Status |
|---|---|---|---|---|---|
| TC-01 | Add a valid student | 101, Ali, 85 | Student added | Student added | Pass |
| TC-02 | Search shows marks and grade | Add 101, Ali, 85; search 101 | Ali: 85 (A) | Ali: 85 (A) | Pass |
| TC-03 | Marks above 100 | 102, Sara, 101 | Error: Marks must be between 0 and 100 | Same as expected | Pass |
| TC-04 | Marks below 0 | 102, Sara, -1 | Error: Marks must be between 0 and 100 | Same as expected | Pass |
| TC-05 | Repeated roll number | 101 added twice | Error: Roll number already exists | Same as expected | Pass |
| TC-06 | Search an unknown roll number | Search 999 | Not found | Not found | Pass |
| TC-07 | Average of 80 and 60 | Two students; choice 3 | Average: 70 | Average: 70 | Pass |
| TC-08 | Average with no students | Choice 3 | Average: 0 | Average: 0 | Pass |
| TC-09 | Lowest marks | Marks 0; search | A: 0 (F) | A: 0 (F) | Pass |
| TC-10 | Highest marks | Marks 100; search | A: 100 (A) | A: 100 (A) | Pass |
| TC-11 | Just under a grade boundary | Marks 79.9; search | A: 79.9 (B) | A: 79.9 (B) | Pass |
| TC-12 | Unknown menu option | Choice 9 | Invalid choice | Invalid choice | Pass |
| TC-13 | Marks with extra text | 101, Ali, 85abc | Error: Marks must be a number | Same as expected | Pass |
| TC-14 | Marks that are not a number | 101, Ali, abc | Error: Marks must be a number | Same as expected | Pass |
| TC-15 | Blank roll number | (space), Ali, 85 | Error: Roll number cannot be empty | Same as expected | Pass |
| TC-16 | Blank name | 101, (empty), 85 | Error: Name cannot be empty | Same as expected | Pass |

TC-13 to TC-16 failed on the first version of the program. They pass since strict input validation was added.

## Screenshots

Program output:

![Program output](screenshots/program-output.png)

Test run:

![Test results](screenshots/test-results.png)
