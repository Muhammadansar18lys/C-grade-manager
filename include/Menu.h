#pragma once

#include <iosfwd>
#include <string>

#include "GradeBook.h"

// Text menu. Streams are passed in so that tests can drive it like a user.
class Menu {
public:
    Menu(std::istream& in, std::ostream& out) : in_(in), out_(out) {}

    // Runs until the user chooses Exit or the input ends.
    void run();

private:
    std::string ask(const std::string& label);
    void addStudent();
    void searchStudent();
    void showAverage();

    std::istream& in_;
    std::ostream& out_;
    GradeBook book_;
};
