#include <iostream>
#include <vector>
#include <cstdlib>   // rand, srand
#include <ctime>     // time
#include <iomanip>   // setw
#include <limits>    // numeric_limits

using namespace std;

vector<int> generate_vector(int n) {
    vector<int> a(n);
    const int MIN_VAL = -50;
    const int MAX_VAL = 50;

    for (int i = 0; i < n; ++i) {
        a[i] = (rand() % (MAX_VAL - MIN_VAL + 1)) + MIN_VAL;
    }
    return a;
}

void print_vector(const vector<int>& a, int width) {
    for (const auto& element : a) {
        cout << setw(width) << element;
    }
    cout << endl;
}

int find_index_of_smallest_odd_iterative(const vector<int>& a) {
    int smallest_odd_index = -1;
    // Встановлюємо найбільше можливе значення як початковий мінімум
    int smallest_odd_value = numeric_limits<int>::max();

    for (int i = 0; i < a.size(); ++i) {
        // 1. Перевірка на непарність
        if (a[i] % 2 != 0) {
            // 2. Порівняння з поточним мінімумом
            if (a[i] < smallest_odd_value) {
                smallest_odd_value = a[i];
                smallest_odd_index = i;
            }
        }
    }
    return smallest_odd_index;
}

/**
 * @brief Головна функція для ітераційного варіанту.
 */
int main() {
    cout << "=== СПОСІБ 1: ІТЕРАЦІЙНИЙ АЛГОРИТМ (ПОШУК МІН. НЕПАРНОГО) ===" << endl;

    // Ініціалізація генератора випадкових чисел
    srand(static_cast<unsigned int>(time(0)));

    const int N = 15;
    const int FORMAT_WIDTH = 5;

    // 1. Сформувати масив
    vector<int> arr = generate_vector(N);

    cout << "\nПочатковий вектор (N = " << N << "):" << endl;
    // 2. Вивести його на екран
    print_vector(arr, FORMAT_WIDTH);

    // 3. Виконати вказані у завдання дії
    int result_index = find_index_of_smallest_odd_iterative(arr);

    // 4. Вивести результат
    cout << "\n--- Результат виконання завдання ---" << endl;

    if (result_index != -1) {
        cout << "Індекс найменшого непарного елемента: " << result_index << endl;
        cout << "Значення найменшого непарного елемента: " << arr[result_index] << endl;
    }
    else {
        cout << "У векторі немає непарних елементів." << endl;
    }

    return 0;
}