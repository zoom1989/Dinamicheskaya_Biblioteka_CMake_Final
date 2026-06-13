#include <iostream>
#include <string>
#include <windows.h>

#include "leaver.h"

int main() {
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);
    system("chcp 1251 > nul");

    std::string name;
    Leaver leaver;

    std::cout << "Введите имя: ";
    std::cin >> name;

    std::cout << leaver.leave(name) << std::endl;

    system("pause");
    return 0;
}
