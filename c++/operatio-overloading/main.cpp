#include <iostream>

class Box {
public:
    Box() = default;

    Box(const int width, const int height) : width(width), height(height) {
    }

    explicit Box(const int length) : width(length), height(length) {
    }

    int volume() const { return width * height * height; }

    bool operator<(const Box &box) const {
        return volume() < box.volume();
    }

private:
    int width;
    int height;
};

int main() {

    Box box1{3};
    Box box2{4, 6};
    std::cout << std::boolalpha << (box1 < box2) << std::endl;
    return 0;
}
