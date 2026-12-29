#include "Menu.h"

#include <exception>
#include <iostream>

void Menu::run() {
    while (true) {
        const std::string choice = ask("1.Add 2.Search 3.Average 4.Exit: ");
        if (!in_ || choice == "4") return;

        try {
            if (choice == "1") addStudent();
            else if (choice == "2") searchStudent();
            else if (choice == "3") showAverage();
            else out_ << "Invalid choice\n";
        } catch (const std::exception& e) {
            out_ << "Error: " << e.what() << "\n";
        }
    }
}

std::string Menu::ask(const std::string& label) {
    std::string value;
    out_ << label;
    std::getline(in_, value);
    return value;
}

void Menu::addStudent() {
    const std::string roll = ask("Roll: ");
    const std::string name = ask("Name: ");
    const double marks = std::stod(ask("Marks: "));
    book_.add(Student(roll, name, marks));
    out_ << "Student added\n";
}

void Menu::searchStudent() {
    const Student* student = book_.find(ask("Roll: "));
    if (student)
        out_ << student->name() << ": " << student->marks() << " (" << student->grade() << ")\n";
    else
        out_ << "Not found\n";
}

void Menu::showAverage() {
    out_ << "Average: " << book_.average() << "\n";
}
