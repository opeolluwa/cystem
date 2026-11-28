#include <iostream>
#include <format>
#include <memory>

int main() {
    const char *pproverb{"many mickle make a mukle"};

    std::cout << pproverb << std::endl;

    constexpr int age{45};
    const int *const page{&age};

    std::cout << age << std::endl;
    std::cout << page << std::endl;
    // *page = 456;

    std::cout << *page << std::endl;

    int rfx{45};

    int ageed[5] = {45, 67, 78, 80};
    std::cout << *ageed << *(ageed + 1) << std::endl;

    double *pnumber{new double{3.142}};
    std::cout << *pnumber << std::endl;
    delete pnumber;
    pnumber = nullptr;


    delete pnumber;


    int *one_two_three{new int[3]{1, 2, 3}};
    int *four_five_three{new int[]{4, 5, 6, 7}};


    delete[] one_two_three;
    delete[] four_five_three;

    one_two_three = nullptr;
    four_five_three = nullptr;

   auto pdata{std::make_unique<double>(99)};
auto pdata2 {std::make_unique_for_overwrite<double>()};
    std::cout << "unique pointer " <<  pdata.get() << std::endl;

    pdata.reset();
}
