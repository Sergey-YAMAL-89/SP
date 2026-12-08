#include <iostream>
#include <windows.h>  // <-- 1. Подключаем библиотеку для работы с Windows

int main() {
    SetConsoleOutputCP(CP_UTF8); // <-- 2. Явно говорим консоли: "выводи UTF-8"



    std::cout << "Введите номер месяца года (1-12): ";
    int month;
    if (!(std::cin >> month)) {                 // проверка ввода из урока 4
        std::cerr << "Error: not a number\n";
        return 1;
    }
    if (month < 1 || month > 12) {              // ИЛИ: вне диапазона
        std::cout << "Ошибка: месяц должен быть между 1 и 12\n";
        return 1;
    }

    std::string season;
    switch (month) {
        case 12:
        case 1:
        case 2:
            season = "Зима";
            break;
        case 3:
        case 4:
        case 5:
            season = "Весна";
            break;
        case 6:
        case 7:
        case 8:
            season = "Лето";
            break;
        default:                                 // остались 9, 10, 11
            season = "Осень";
            break;
    }

    bool isFirstHalf = month <= 6;               // bool из урока 2
    std::cout << "Сезон: " << season
              << (isFirstHalf ? " (первая пловина года)" : " (вторая половина года)")
              << "\n";
    return 0;
}