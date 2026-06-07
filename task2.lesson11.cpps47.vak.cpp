#include <clocale>
#include <iostream>
#include <string>

int main(int argc, char** argv) {
    (void)argc;
    (void)argv;
    // У меня часто отваливается кодировка, поэтому я задаю локаль
    setlocale(LC_ALL, "ru_RU.UTF-8");

    const std::string secret = "малина";
    std::string guess;

    do {
        std::cout << "Угадайте слово: ";
        std::cin >> guess;
        if (guess != secret) {
            std::cout << "Неправильно" << std::endl;
        }
    } while (guess != secret);

    std::cout << "Правильно! Вы победили! Загаданное слово — " << secret << std::endl;

    return 0;
}
