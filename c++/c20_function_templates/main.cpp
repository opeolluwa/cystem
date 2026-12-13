#include <concepts>
#include <iostream>

template<typename T> requires std::equality_comparable<T> && std::totally_ordered
T larger(T a, T b);

int main() {
    auto result = larger(3, 5);
    auto result2 = larger("a", "b");

    // explicit conversion
    auto explict_conversion = larger<double>(45, 0.34);
}


template<typename T>
T larger(T a, T b) {
    return a > b ? a : b;
}
