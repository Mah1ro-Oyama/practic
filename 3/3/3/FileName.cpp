#include <iostream>
/// <summary>
/// Вычисляет время в пути по заданной дистанции и скорости движения
/// </summary>
/// <param name="distance">Пройденное расстояние (в километрах)</param>
/// <param name="speed">Скорость движения (в км/ч)</param>
/// <returns>Время в пути (в часах)</returns>
/// <remarks>Если скорость или расстояние некорректны (меньше или равны 0), возвращает -1</remarks>
double calculateTravelTime(double distance, double speed)
{
    if (distance <= 0 || speed <= 0)
    {
        return -1.0;
    }
    return distance / speed;
}
int main()
{
    // Установка русской локали для корректного вывода текста в консоли
    std::setlocale(LC_ALL, "Russian");
    // Тест 1: Обычные корректные данные
    double dist1 = 150.0;
    double speed1 = 60.0;
    // При наведении на имя функции ниже появится всплывающая XML-подсказка
    double time1 = calculateTravelTime(dist1, speed1);
    std::cout << "Расстояние: " << dist1 << " км, Скорость: " << speed1 << " км/ч" << std::endl;
    std::cout << "Время в пути: " << time1 << " ч." << std::endl << std::endl;
    // Тест 2: Проверка валидации данных (отрицательная скорость)
    double dist2 = 100.0;
    double speed2 = -5.0;
    double time2 = calculateTravelTime(dist2, speed2);
    std::cout << "Расстояние: " << dist2 << " км, Скорость: " << speed2 << " км/ч" << std::endl;
    std::cout << "Результат функции: " << time2 << " (ошибка валидации)" << std::endl;
    return 0;
}
