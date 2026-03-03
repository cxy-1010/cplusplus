#include "file1.h"
#include <iostream>

namespace School {
    Student::Student(const std::string &name, int age)
        : name(name), age(age > MAX_AGE ? MAX_AGE : age) {}  // 使用宏MAX_AGE限制年龄

    void Student::displayInfo() const {
        std::cout << "Student Name: " << name << ", Age: " << age << std::endl;
    }
}
