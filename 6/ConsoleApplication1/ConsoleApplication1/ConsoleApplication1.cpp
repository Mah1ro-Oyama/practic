#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
#include <clocale>

using namespace std;

// Вариант 1: Класс «СумматорМассива» (ArraySum)
class ArraySum {
private:
    vector<double> numbers;

public:
    ArraySum() {}

    void setArray(const double arr[], int size) {
        numbers.assign(arr, arr + size);
    }

    double calculateSum() const {
        if (numbers.empty()) return 0.0;
        return accumulate(numbers.begin(), numbers.end(), 0.0);
    }

    double findMax() const {
        if (numbers.empty()) return 0.0;
        return *max_element(numbers.begin(), numbers.end());
    }

    double findMin() const {
        if (numbers.empty()) return 0.0;
        return *min_element(numbers.begin(), numbers.end());
    }

    void printArray() const {
        cout << "[ ";
        for (double val : numbers) cout << val << " ";
        cout << "]" << endl;
    }
};

int main() {
    setlocale(LC_ALL, "Russian");
    cout << "=== Практическая работа №6. Класс ArraySum ===\n\n";

    ArraySum adder;
    double data[] = { 10.5, -3.2, 8.4, 15.0, 0.5 };
    int size = sizeof(data) / sizeof(data[0]);

    adder.setArray(data, size);

    cout << "Текущий массив: ";
    adder.printArray();
    cout << "Сумма элементов: " << adder.calculateSum() << endl;
    cout << "Максимальный элемент: " << adder.findMax() << endl;
    cout << "Минимальный элемент: " << adder.findMin() << endl;

    return 0;
}
