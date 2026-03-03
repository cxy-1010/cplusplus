#pragma once
#include <string>

#define MAX_AGE 25  // 使用#define宏定义一个最大年龄常量

namespace School {
    class Student {
    public:
        Student(const std::string &name, int age);
        void displayInfo() const;

    private:
        std::string name;
        int age;
    };
}
