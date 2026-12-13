import math;

/**
 * 
 * clang++ -std=c++20 -fcxx-modules -x c++-module --precompile math.cppm -o math.pcm
 clang++ -std=c++20 -fcxx-modules -c math.pcm -o math.o
 clang++ -std=c++20 -fcxx-modules -fmodule-file=math=math.pcm main.cpp math.o -o app

 */
#include <iostream>

int main() {
    std::cout << square(5) << '\n';
    std::cout << lambda << '\n';

    auto result = getOddity(5);

    std::cout << (result == Oddity::Odd ? "Odd" : "Even") << '\n';
}