#include "Student.h"

#include <stdexcept>
#include <utility>

static bool isBlank(const std::string& text) {
    return text.find_first_not_of(" \t\r") == std::string::npos;
}

Student::Student(std::string roll, std::string name, double marks)
    : roll_(std::move(roll)), name_(std::move(name)), marks_(marks) {
    if (isBlank(roll_)) throw std::invalid_argument("Roll number cannot be empty");
    if (isBlank(name_)) throw std::invalid_argument("Name cannot be empty");
    // Written as a negated range check so that NaN is rejected too.
    if (!(marks_ >= kMinMarks && marks_ <= kMaxMarks))
        throw std::invalid_argument("Marks must be between 0 and 100");
}

char Student::grade() const {
    if (marks_ >= 80) return 'A';
    if (marks_ >= 70) return 'B';
    if (marks_ >= 60) return 'C';
    if (marks_ >= 50) return 'D';
    return 'F';
}
