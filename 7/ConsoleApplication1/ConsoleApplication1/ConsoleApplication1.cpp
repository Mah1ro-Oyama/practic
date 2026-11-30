#include <iostream>
#include <stdexcept>
#include <cmath>

// Вариант 9: Структура для преобразования единиц измерения
struct UnitConverter {
    // 1. Преобразование из Цельсия в Фаренгейт
    static double celsiusToFahrenheit(double celsius) {
        if (celsius < -273.15) {
            throw std::invalid_argument("Температура ниже абсолютного нуля (-273.15 °C)");
        }
        return (celsius * 9.0 / 5.0) + 32.0;
    }

    // 2. Преобразование из Фаренгейта в Цельсий
    static double fahrenheitToCelsius(double fahrenheit) {
        if (fahrenheit < -459.67) {
            throw std::invalid_argument("Температура ниже абсолютного нуля (-459.67 °F)");
        }
        return (fahrenheit - 32.0) * 5.0 / 9.0;
    }

    // 3. Преобразование из метров в футы
    static double metersToFeet(double meters) {
        if (meters < 0) {
            throw std::invalid_argument("Длина не может быть отрицательной");
        }
        return meters * 3.28084;
    }

    // 4. Преобразование из футов в метры
    static double feetToMeters(double feet) {
        if (feet < 0) {
            throw std::invalid_argument("Длина не может быть отрицательной");
        }
        return feet / 3.28084;
    }
};

int main() {
    setlocale(LC_ALL, "Russian");
    try {
        std::cout << "100 °C = " << UnitConverter::celsiusToFahrenheit(100) << " °F\n";
        std::cout << "32 °F = " << UnitConverter::fahrenheitToCelsius(32) << " °C\n";
        std::cout << "10 метров = " << UnitConverter::metersToFeet(10) << " футов\n";
    }
    catch (const std::exception& e) {
        std::cerr << "Ошибка: " << e.what() << std::endl;
    }
    return 0;
}
