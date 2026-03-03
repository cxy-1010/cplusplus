#include "file2.h"
#include <iostream>

namespace School {
    Teacher::Teacher(const std::string &name) : name(name) {}

    void Teacher::addStudent(const Student &student) {
        if (students.size() < MAX_STUDENTS(50)) {  // 使用带参数的宏MAX_STUDENTS限制学生数量
            students.push_back(student);
        } else {
            std::cout << "Cannot add more students. Maximum reached." << std::endl;
        }
    }

    void Teacher::displayStudents() const {
        std::cout << "Teacher: " << name << "'s students:\n";
        for (const auto &student : students) {
            student.displayInfo();
        }
    }
}
