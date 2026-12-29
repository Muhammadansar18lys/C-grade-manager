#pragma once

#include <string>

// One student's record. A Student object always has a roll number, a name and valid marks.
class Student {
public:
    static constexpr double kMinMarks = 0;
    static constexpr double kMaxMarks = 100;

    // Throws std::invalid_argument if roll or name is blank,
    // or if marks are outside 0-100.
    Student(std::string roll, std::string name, double marks);

    const std::string& roll() const { return roll_; }
    const std::string& name() const { return name_; }
    double marks() const { return marks_; }
    char grade() const;

private:
    std::string roll_;
    std::string name_;
    double marks_;
};
