#include <iostream>
#include <string>
int find_last(const std::string& s , char char_to_find, int start_index );

int main() {
    std::optional<std::string> string = std::nullopt;

    if (string.has_value()) {
        const std::string s = *string;
        std::cout << s << std::endl;
    }
    std::cout << "Hello, World!" << std::endl;
    return 0;
}
