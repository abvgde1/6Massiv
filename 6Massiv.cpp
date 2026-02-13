#include <iostream>
#include <cmath>
#include <windows.h>
#include <stdio.h>
#include <locale.h>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);

    int N;
    cout << "Введите количество дней в месяце: ";
    cin >> N;

    while (N < 28 || N > 31) {
        cout << "Некорректный ввод. Попробуйте снова: ";
        cin >> N;
    }


    int temperatures[31];


    cout << "Введите среднедневные температуры за " << N << " дней:\n";
    for (int i = 0; i < N; i++) {
        cout << "День " << i + 1 << ": ";
        cin >> temperatures[i];
    }

    cout << "Температуры: ";
    for (int i = 0; i < N; i++) {
        cout << temperatures[i] << " ";
    }
    cout << endl;

    int max = temperatures[0];
    int min = temperatures[0];
    for (int i = 1; i < N; i++) {
        if (temperatures[i] > max) max = temperatures[i];
        if (temperatures[i] < min) min = temperatures[i];
    }
    cout << "Максимальная температура: " << max << endl;
    cout << "Минимальная температура: " << min << endl;

    int sum = 0;
    for (int i = 0; i < N; i++) {
        sum += temperatures[i];
    }
    double sred = sum * 1.0 / N;
    cout << "Среднемесячная температура: " << sred << endl;

    int nol = 0;
    for (int i = 0; i < N; i++) {
        if (temperatures[i] < 0) nol++;
    }
    cout << "Количество дней с температурой ниже нуля: " << nol << endl;


    //dop1

    int x;
    cout << "Введите число x: ";
    cin >> x;

    int perv = temperatures;
    int j = 0;
    for (int i = 0; i < perv; i++) {
        if (temperatures[i] <= x) {
            temperatures[j] = temperatures[i];
            j++;
        }
    }
    perv = j;
    cout << "Результат: ";
        for (int i = 0; i < perv; i++) {
            cout << temperatures[i] << " ";
        }
    cout << endl;

    //dop2

    if (temperatures == 0) {
        cout << "Массив пуст." << endl;
    }
    else {
        int j = 1;
        for (int i = 1; i < temperatures; i++) {
            if (temperatures[i] != temperatures[j - 1]) {
                temperatures[j] = temperatures[i];
                j++;
            }
        }
        temperatures = j;

        cout << "Результат: ";
        for (int i = 0; i < temperatures; i++) {
            cout << temperatures[i] << " ";
        }
        cout << endl;

    //dop3

        int new = 0;
        for (int i = 0; i < temperatures; i++) {
            bool uzhe = false;
            for (int j = 0; j < new; j++) {
                if (temperatures[j] == temperatures[i]) {
                    uzhe = true;
                    break;
                }
            }
            if (!uzhe) {
                temperatures[new] = temperatures[i];
                new++;
            }
        }
        temperatures = new;

        cout << "Результат: ";
            for (int i = 0; i < temperatures; i++) {
                cout << temperatures[i] << " ";
        }
        cout << endl;

    //dop4

        cout << "Введите число x: ";
        cin >> x;

            int j = 0;
            for (int i = 0; i < temperatures; i++) {
                if (temperatures[i] % x != 0) {
                    temperatures[j] = temperatures[i];
                    j++;
                }
            }
            temperatures = j;

            cout << "Результат: ";
            for (int i = 0; i < temperatures; i++) {
                    cout << temperatures[i] << " ";
                }
            }
            cout << endl;

        }