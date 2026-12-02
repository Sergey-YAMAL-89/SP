#include <iostream>
#include <windows.h>
#include <locale.h>

#ifdef _MSC_VER
    #define CONSOLE_CP 1251
#else
    #define CONSOLE_CP CP_UTF8
#endif

int main() {
    SetConsoleCP(CONSOLE_CP);
    SetConsoleOutputCP(CONSOLE_CP);
    setlocale(LC_ALL, "Russian");

    const int secret = 7;
    int guess;
    int attempts = 0;

    while (true) {
        std::cout << "Угадай число (от 1 до 10): ";
        std::cin >> guess;
        attempts++;

        if (guess == secret) {
            std::cout << "Верно! Ты угадал с " << attempts << "-й попытки.\n";
            break;
        } else if (guess < secret) {
            std::cout << "Слишком мало. Попробуй ещё.\n";
        } else {
            std::cout << "Слишком много. Попробуй ещё.\n";
        }

        // Дополнительно: защита от бесконечного перебора
         if (attempts == 3) {
          std::cout << "Подозрительная активность.\n";  
           
         } else if (attempts >= 5) {
            std::cout << "Лимит попыток исчерпан. Доступ закрыт.\n";
            break;
        }
    }

    return 0;
}
    