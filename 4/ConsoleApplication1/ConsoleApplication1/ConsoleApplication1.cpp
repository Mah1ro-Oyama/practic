#include <iostream>
#include <fstream>
#include <string>
#include <cstdlib>

// Функция для установки цвета консоли
void applyConsoleColor(const std::string& colorCode) {
    std::string command = "color " + colorCode;
    system(command.c_str());
}

// Задание 1: Сохранение и вывод любимого животного
std::string getFavoriteAnimal() {
    std::string animal;
    while (true) {
        std::cout << "Введите ваше любимое животное: ";
        std::getline(std::cin >> std::ws, animal);
        if (!animal.empty()) {
            return animal;
        }
        std::cout << "Ошибка: поле не может быть пустым. Попробуйте снова.\n";
    }
}

// Задание 2: Выбор цвета текста консоли
std::string getConsoleColor() {
    std::string color;
    while (true) {
        std::cout << "Введите код цвета (0F - ч/б, 4F - красный, 1F - синий, 2F - зеленый, 6F - желтый): ";
        std::cin >> color;
        if (color.length() == 2) {
            return color;
        }
        std::cout << "Ошибка: неверный формат кода цвета. Введите 2 символа (например, 0F).\n";
    }
}

int main() {
    std::setlocale(LC_ALL, "Russian");
    std::string favoriteAnimal;
    std::string consoleColor;

    std::ifstream fin("settings.txt");
    if (fin.is_open()) {
        fin >> favoriteAnimal >> consoleColor;
        fin.close();

        applyConsoleColor(consoleColor);
        std::cout << "=== Сохраненные данные из файла ===\n";
        std::cout << "Любимое животное: " << favoriteAnimal << "\n";
        std::cout << "Код цвета консоли: " << consoleColor << "\n\n";

        char choice;
        std::cout << "Хотите изменить настройки? (y/n): ";
        std::cin >> choice;

        if (choice == 'y' || choice == 'Y') {
            favoriteAnimal = getFavoriteAnimal();
            consoleColor = getConsoleColor();

            std::ofstream fout("settings.txt");
            fout << favoriteAnimal << " " << consoleColor;
            fout.close();

            applyConsoleColor(consoleColor);
            std::cout << "Настройки успешно обновлены!\n";
        }
    }
    else {
        std::cout << "Файл настроек не найден. Первичная настройка:\n";
        favoriteAnimal = getFavoriteAnimal();
        consoleColor = getConsoleColor();

        std::ofstream fout("settings.txt");
        fout << favoriteAnimal << " " << consoleColor;
        fout.close();

        applyConsoleColor(consoleColor);
        std::cout << "Настройки успешно сохранены!\n";
    }

    return 0;
}
