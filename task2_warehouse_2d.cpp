// Лабораторная работа №8 — Вариант 8 «Склад»
// Задание 2. Остатки 4 видов товаров на 4 складах (0..100; строки — склады).
// Найти суммарный остаток каждого товара, склад с наименьшим общим остатком
// и товары, отсутствующие хотя бы на одном складе.

#include <iostream>
using namespace std;

int main() {
    const int rows = 4;
    const int cols = 4;
    int a[rows][cols];

    cout << "Введите остатки на 4 складах по 4 товарам (0..100):" << endl;
    for (int i = 0; i < rows; i++) {
        cout << "Склад " << i + 1 << ": ";
        for (int j = 0; j < cols; j++) {
            cin >> a[i][j];
        }
    }

    // 1. Суммарный остаток каждого товара (по столбцам)
    int productSum[4] = {0};
    for (int j = 0; j < cols; j++) {
        for (int i = 0; i < rows; i++) {
            productSum[j] += a[i][j];
        }
    }

    cout << "Суммарный остаток каждого товара:" << endl;
    for (int j = 0; j < cols; j++) {
        cout << "Товар " << j + 1 << ": " << productSum[j] << endl;
    }

    // 2. Склад с наименьшим общим остатком (сумма по строкам)
    int minSum = -1;
    int minRow = -1;
    for (int i = 0; i < rows; i++) {
        int rowSum = 0;
        for (int j = 0; j < cols; j++) {
            rowSum += a[i][j];
        }
        if (minSum == -1 || rowSum < minSum) {
            minSum = rowSum;
            minRow = i;
        }
    }
    cout << "Склад с наименьшим общим остатком: " << minRow + 1 << " (сумма: " << minSum << ")" << endl;

    // 3. Товары, отсутствующие хотя бы на одном складе
    cout << "Товары, отсутствующие хотя бы на одном складе:" << endl;
    bool anyMissing = false;
    for (int j = 0; j < cols; j++) {
        bool missing = false;
        for (int i = 0; i < rows; i++) {
            if (a[i][j] == 0) {
                missing = true;
                break;
            }
        }
        if (missing) {
            cout << "Товар " << j + 1 << endl;
            anyMissing = true;
        }
    }
    if (!anyMissing) {
        cout << "Таких товаров нет." << endl;
    }

    return 0;
}