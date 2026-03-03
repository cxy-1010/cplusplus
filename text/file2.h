#pragma once
#include <string>
#include <vector>
#include "file1.h"

// 带参数的宏，计算学生数量的上限
#define MAX_STUDENTS(num) (num > 30 ? 30 : num)

namespace School {
    class Teacher {
    public:
        Teacher(const std::string &name);
        void addStudent(const Student &student);
        void displayStudents() const;

    private:
        std::string name;
        std::vector<Student> students;
    };
}
