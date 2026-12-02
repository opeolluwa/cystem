#include <iostream>
void printError(const std::string_view& msg = "Program Error", int exitCode = EXIT_FAILURE, std::string_view exitCodeStr = "");
int main() {
   printError(,, "age");
}


void printError(const std::string_view& msg) {
    std::cerr << msg << std::endl;
}