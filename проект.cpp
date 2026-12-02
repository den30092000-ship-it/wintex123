#include <iostream>
#include <limits>
#ifdef _WIN32
#include <windows.h>
#endif

int main() {
#ifdef _WIN32
    SetConsoleOutputCP(65001);
#endif

    int totalGold;
    int chestSize;

    while (true) {
        std::cout << "Введите общий вес золота: ";
        std::cin >> totalGold;
        if (std::cin.fail() || totalGold < 0) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Ошибка: введите целое неотрицательное число.\n";
        } else {
            break;
        }
    }

    while (true) {
        std::cout << "Введите вместимость одного сундука: ";
        std::cin >> chestSize;
        if (std::cin.fail() || chestSize <= 0) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Ошибка: введите целое число больше нуля.\n";
        } else {
            break;
        }
    }

    int fullChests = totalGold / chestSize;
    int remainder = totalGold % chestSize;

    std::cout << "Полностью заполненных сундуков: " << fullChests << "\n";
    std::cout << "Остаток золота (не поместился): " << remainder << "\n";

    return 0;
}
