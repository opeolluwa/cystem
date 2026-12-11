#include <iostream>
import math;
import <iostream>;
/**
*  cmake -S . -B cmake-build-debug \
  -G Ninja \
  -DCMAKE_CXX_COMPILER=/opt/homebrew/opt/llvm/bin/clang++ \
  -DCMAKE_CXX_SCAN_FOR_MODULES=ON
 * @return
 */
int main() {
    auto result = square(56);
    std::cout << result << std::endl;
    std::cout << "Hello, World!" << std::endl;
    return 0;
}
