// 7.3.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//


#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");
    const int SIZE = 6;

    int matrix[SIZE][SIZE];
    int deleteRow;

    // Инициализация генератора случайных чисел
    srand(time(0));

    // Заполнение матрицы случайными числами от -50 до 50
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            matrix[i][j] = -50 + rand() % 101;
        }
    }

    // Вывод исходной матрицы
    cout << "Исходная матрица 6x6:" << endl;

    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            cout << setw(5) << matrix[i][j];
        }
        cout << endl;
    }

    // Ввод номера строки для удаления
    cout << "\nВведите номер строки для удаления (1-6): ";
    cin >> deleteRow;

    // Проверка корректности введенного номера
    if (deleteRow < 1 || deleteRow > SIZE) {
        cout << "Ошибка! Такого номера строки нет." << endl;
        return 1;
    }

    // Преобразование номера строки в индекс массива
    deleteRow--;

    // Удаление строки путем сдвига остальных строк вверх
    for (int i = deleteRow; i < SIZE - 1; i++) {
        for (int j = 0; j < SIZE; j++) {
            matrix[i][j] = matrix[i + 1][j];
        }
    }

    // Вывод матрицы после удаления строки
    cout << "\nМатрица после удаления строки:" << endl;

    for (int i = 0; i < SIZE - 1; i++) {
        for (int j = 0; j < SIZE; j++) {
            cout << setw(5) << matrix[i][j];
        }
        cout << endl;
    }

    return 0;
}
