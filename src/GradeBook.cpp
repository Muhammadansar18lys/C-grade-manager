#include "GradeBook.h"

#include <stdexcept>

void GradeBook::add(const Student& student) {
    if (!students_.emplace(student.roll(), student).second)
        throw std::invalid_argument("Roll number already exists");
}

const Student* GradeBook::find(const std::string& roll) const {
    const auto it = students_.find(roll);
    return it == students_.end() ? nullptr : &it->second;
}

double GradeBook::average() const {
    if (students_.empty()) return 0;
    double total = 0;
    for (const auto& entry : students_) total += entry.second.marks();
    return total / students_.size();
}
