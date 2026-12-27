//
// Created by URANIUM on 27/12/2026.
//

module;

#include <string>
export module Student;


export class Student {
public:
    Student() = default;

    Student(const std::string_view name, const int age);

private:
    std::string name;
    int age{};
};
