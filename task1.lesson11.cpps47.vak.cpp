#include <clocale>
#include <iostream>
#include <string>

int main(int argc, char** argv) {
    (void)argc;
    (void)argv;
    // У меня часто отваливается кодировка, поэтому я задаю локаль
    setlocale(LC_ALL, "ru_RU.UTF-8");

    std::string name;
    std::string surname;

    std::cout << "Введите имя: ";
    std::cin >> name;
    std::cout << "Введите фамилию: ";
    std::cin >> surname;

    std::cout << "Здравствуйте, " << name << " " << surname << "!" << std::endl;

    return 0;
}
