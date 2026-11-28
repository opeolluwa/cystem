#include <iostream>

int main() {
    double data{20};
    double &data_ref{data};

    std::cout << "data " << data << std::endl;
    std::cout << "data_ref " << data_ref << std::endl;

    data_ref += 34.0;

    std::cout << "data " << data << std::endl;
    std::cout << "data_ref " << data_ref << std::endl;

    double data2{45};
    data_ref = data2;

    std::cout << "data " << data << std::endl;
    std::cout << "data_ref " << data_ref << std::endl;
    std::cout << "Hello, World!" << std::endl;


    double sum {};
    unsigned count {};
    double temperatures[] {45.5, 50.0, 48.2, 57.0, 63.8};
    for (auto& t : temperatures)
    {
        sum += t;
        ++count;
    }

    std::cout << "sum " << sum << std::endl;
    return 0;
}
