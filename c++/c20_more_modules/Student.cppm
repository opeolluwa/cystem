module;

#include <string>
#include <string_view>

export module student;

export class Student {
    std::string first_name;
    std::string last_name;
    std::string email;


public:
    Student(const std::string_view& first_name, const
        std::string_view& last_name, const std::string_view& email);
};

