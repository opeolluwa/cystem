#include <iostream>
#include <string>

import Student;
import Cube;
import Box;

int main() {
    Box box(2, 3, 4);
    Box box2{2, 4, 6};

    Box box3;
    std::cout << box.volume() << std::endl;

    Student alice {"alice", 45};
}
