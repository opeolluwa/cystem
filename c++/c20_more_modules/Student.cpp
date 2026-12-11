//
// Created by URANIUM on 11/12/2026.
//

module;
#include <string>
#include <string_view>

module student;

Student::Student(const std::string_view& first_name, const
    std::string_view& last_name, const std::string_view& email): first_name(first_name), last_name(last_name), email(email){};
