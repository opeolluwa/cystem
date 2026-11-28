#include <iostream>
#include <numbers>
#include <string>

int main() {
    // std::string proverb{"Many mickle makes a muckle"};
    //
    // std::cout << proverb.length();
    // const char *c_str = proverb.c_str();
    // char *c_str_2 = proverb.data();
    //
    // // sliced string
    // const std::string story{"Alex could have been a friend, but he choose to be a foe"};
    // std::cout << story << std::endl;
    //
    // std::string sleeping(6, 'z');
    //
    // std::cout << sleeping;
    //
    // const std::string cutout_store{story, 5, 12};
    // std::cout << cutout_store << std::endl;

    // std::string first, second;
    // std::cout << "What is your first name?: ";
    // std::cin >> first;
    // std::cout << "What is your second name?: ";
    // std::cin >> second;

    // if (first == second)
    //     std::cout << "the first and second name are the same." << std::endl;
    // std::string sentence;
    //
    // sentence.append(first).append(" ").append(second).append(".");
    // std::cout << sentence << std::endl;

    // std::cout << "how old are you?: ";
    // unsigned int age;
    // std::cin >> age;

    // sentence = sentence + " " + std::to_string(age);

    // for (size_t ch{}; ch < sentence.length(); ++ch) {
    //     sentence[ch] = static_cast<char>(std::toupper(sentence[ch]));
    // }

    // std::cout << sentence << std::endl;

   const std::string name{"Adefemi adeoye"};
    std::cout<< name.starts_with("ade");
}
