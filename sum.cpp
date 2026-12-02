#include <iostream>
#include <windows.h>  // <-- 1. Подключаем библиотеку для работы с Windows

int main() {
    SetConsoleOutputCP(CP_UTF8); // <-- 2. Явно говорим консоли: "выводи UTF-8"


    int a = 0;
    int b = 0;

    std::cout << "Введите два числа: ";
    std::cin >> a >> b;              // читаем числа из ввода
    std::cout << "Сумма: " << a + b << std::endl;

    return 0;
}