#include "file2.h"
#include <iostream>

extern int teacher_count;  // 使用extern定义外部变量
extern int student_count;
//extern 的作用是解决 “变量使用在前、定义在后” 的问题
namespace Relation {
    void showRelation(School::Teacher &teacher, int student_count) {
        std::cout << "Teacher " << teacher_count << " has " << student_count << " students.\n";
        teacher.displayStudents();
    }
}

// 定义外部变量
int teacher_count = 1;
int student_count = 3;

int main() {
    School::Student s1("Alice", 20);
    School::Student s2("Bob", 23);
    School::Student s3("Charlie", 26);

    School::Teacher teacher("Mr. Smith");

    teacher.addStudent(s1);
    teacher.addStudent(s2);
    teacher.addStudent(s3);

    Relation::showRelation(teacher, student_count);

    return 0;
}
