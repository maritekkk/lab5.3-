// Lab_5_3.cpp
// Лабораторна робота № 5.3
// Функції, що містять розгалуження та цикли з рекурентними співвідношеннями
// Варіант 25

#include <iostream>
#include <iomanip>
#include <cmath>
#include <Windows.h>

using namespace std;

// Прототип допоміжної функції z(x)
double z(const double x);

int main()
{
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    double kp, kk, res;
    int n;

    cout << "kp = "; cin >> kp;
    cout << "kk = "; cin >> kk;
    cout << "n = "; cin >> n;

    // Обчислюємо крок табуляції за кількістю відрізків розбиття n
    double dk = (kk - kp) / n;
    double k = kp;

    // Виведення заголовка та шапки таблиці
    cout << endl;
    cout << "Таблиця значень виразу:" << endl;
    cout << fixed;
    cout << "-----------------------------" << endl;
    cout << "|" << setw(10) << "k" << " "
        << "|" << setw(15) << "Результат" << " "
        << "|" << endl;
    cout << "-----------------------------" << endl;

    // Цикл табуляції на інтервалі [kp; kk] (+ 1e-9 для уникнення похибки дробових чисел)
    while (k <= kk + 1e-9)
    {
        // Обчислення основного виразу з умови
        res = z(1 - k * k) + pow(z(1 + z(k)), 2);

        cout << "|" << setw(10) << setprecision(2) << k << " "
            << "|" << setw(15) << setprecision(5) << res << " "
            << "|" << endl;

        k += dk;
    }
    cout << "-----------------------------" << endl;

    return 0;
}

// Визначення допоміжної функції z(x)
double z(const double x)
{
    // Перша гілка: якщо |x| >= 1, обчислюємо безпосередньо за формулою
    if (abs(x) >= 1)
    {
        return (1 - sin(x)) / (exp(x) + pow(cos(x), 2));
    }
    // Друга гілка: якщо |x| < 1, обчислюємо скінченну суму ряду (j від 0 до 7)
    else
    {
        double S = 0;
        int j = 0;
        double a = 1; // Перший доданок ряду при j = 0: (-1)^0 * x^0 / 0! = 1
        S = a;

        do
        {
            j++;
            // Рекурентне співвідношення для переходу до наступного доданка
            double R = -x / ((2 * j - 1) * (2 * j));
            a *= R;
            S += a;
        } while (j < 7); // Сумуємо до j = 7 включно

        // Множимо отриману суму на 1 / exp(-x) згідно з умовою
        return (1.0 / exp(-x)) * S;
    }
}
