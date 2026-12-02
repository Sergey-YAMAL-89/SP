
#include <iostream>
#include <windows.h>  // <-- 1. Подключаем библиотеку для работы с Windows

int main() {
    SetConsoleOutputCP(CP_UTF8); // <-- 2. Явно говорим консоли: "выводи UTF-8"

    std::cout << "Ура, C++ работает в VS Code!" << std::endl;

    std::cout << "Нажмите Enter, чтобы выйти...";
    std::cin.get();

    return 0;
}



