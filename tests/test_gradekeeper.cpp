// Each case types a full session into the real menu and checks what it prints.
#include <iomanip>
#include <iostream>
#include <sstream>
#include <string>
#include <vector>

#include "Menu.h"

struct TestCase {
    std::string id;
    std::string title;
    std::vector<std::string> input;
    std::string expected;  // text that must be the last thing printed before Exit
};

// Returns the last result line the program printed.
std::string lastResult(const std::vector<std::string>& lines) {
    std::string typed;
    for (const auto& line : lines) typed += line + "\n";

    std::istringstream in(typed + "4\n");
    std::ostringstream out;
    Menu(in, out).run();

    std::string text = out.str();
    const std::string prompt = "1.Add 2.Search 3.Average 4.Exit: ";
    text.erase(text.rfind(prompt));           // drop the final prompt
    if (!text.empty()) text.pop_back();       // drop its preceding newline
    const auto start = text.rfind('\n');
    text = start == std::string::npos ? text : text.substr(start + 1);
    const auto label = text.rfind(prompt);    // prompts share the line with results
    if (label != std::string::npos) text = text.substr(label + prompt.size());
    for (const std::string field : {"Roll: ", "Name: ", "Marks: "})
        if (text.compare(0, field.size(), field) == 0) text = text.substr(field.size());
    return text;
}

std::vector<TestCase> allCases() {
    return {
        {"TC-01", "Add a valid student", {"1", "101", "Ali", "85"}, "Student added"},
        {"TC-02", "Search shows marks and grade", {"1", "101", "Ali", "85", "2", "101"}, "Ali: 85 (A)"},
        {"TC-03", "Marks above 100", {"1", "102", "Sara", "101"}, "Error: Marks must be between 0 and 100"},
        {"TC-04", "Marks below 0", {"1", "102", "Sara", "-1"}, "Error: Marks must be between 0 and 100"},
        {"TC-05", "Repeated roll number", {"1", "101", "Ali", "85", "1", "101", "Omar", "70"}, "Error: Roll number already exists"},
        {"TC-06", "Search an unknown roll number", {"2", "999"}, "Not found"},
        {"TC-07", "Average of 80 and 60", {"1", "1", "A", "80", "1", "2", "B", "60", "3"}, "Average: 70"},
        {"TC-08", "Average with no students", {"3"}, "Average: 0"},
        {"TC-09", "Lowest marks (0) give F", {"1", "1", "A", "0", "2", "1"}, "A: 0 (F)"},
        {"TC-10", "Highest marks (100) give A", {"1", "1", "A", "100", "2", "1"}, "A: 100 (A)"},
        {"TC-11", "Just under a boundary (79.9)", {"1", "1", "A", "79.9", "2", "1"}, "A: 79.9 (B)"},
        {"TC-12", "Unknown menu option", {"9"}, "Invalid choice"},
        {"TC-13", "Marks with extra text (85abc)", {"1", "101", "Ali", "85abc"}, "Error: Marks must be a number"},
        {"TC-14", "Marks that are not a number", {"1", "101", "Ali", "abc"}, "Error: Marks must be a number"},
        {"TC-15", "Blank roll number", {"1", " ", "Ali", "85"}, "Error: Roll number cannot be empty"},
        {"TC-16", "Blank name", {"1", "101", "", "85"}, "Error: Name cannot be empty"},
    };
}

int main() {
    int passed = 0;
    const auto cases = allCases();

    for (const auto& test : cases) {
        const std::string actual = lastResult(test.input);
        const bool ok = actual == test.expected;
        passed += ok;

        std::cout << (ok ? "[PASS] " : "[FAIL] ") << test.id << "  " << std::left
                  << std::setw(33) << test.title << actual << "\n";
        if (!ok) std::cout << "       expected: " << test.expected << "\n";
    }

    std::cout << "\n" << passed << " of " << cases.size() << " test cases passed\n";
    return passed == static_cast<int>(cases.size()) ? 0 : 1;
}
