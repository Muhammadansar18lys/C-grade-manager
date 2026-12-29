#pragma once

#include <map>
#include <string>

#include "Student.h"

// The class register: stores students by roll number.
class GradeBook {
public:
    // Throws std::invalid_argument if the roll number is already stored.
    void add(const Student& student);

    // Returns nullptr if there is no student with this roll number.
    const Student* find(const std::string& roll) const;

    // Returns 0 for an empty grade book.
    double average() const;

private:
    std::map<std::string, Student> students_;
};
