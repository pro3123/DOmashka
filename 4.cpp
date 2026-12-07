#include <clocale>
#include <iostream>
using namespace std;
int main()
{
    setlocale(LC_ALL, "Russian");
    //#1
    for (int z = 1; z <= 10; z++) {
        cout << z << " ";
    }
    //#2
    int iterations = 0;
    for (int i = 20; i >= 1; --i) {
        ++iterations;
        cout << "Итерация " << iterations
            << ": обратный отсчёт = " << i << endl;
    }
    cout << "Всего выполнено итераций: " << iterations << endl;
    cout << "Ракета запущена! Поехали!" << endl;
    //#3
    int i = 20;
    int iterations1 = 0;

    do {
        ++iterations1;
        cout << "\nИтерация " << iterations1
            << ": обратный отсчёт = " << i << endl;
        --i;
    } while (i >= 1);

    cout << "\nВсего выполнено итераций: " << iterations1 << endl;
    cout << "Ракета запущена! Поехали!\n" << endl;
    //#4
    for (int i = 0; i <= 30; ++i) {
        if (i % 2 == 0) {
            cout << i << " ";
        }
    }
    //#5
    int iterations2 = 0;
    for (int i = 30; i >= 0; i -= 3) {
        ++iterations2;

        cout << "Итерация:" << iterations2 << " Значение счётчика = " << i << endl;
    }
    cout << "Всего выполнено итераций: " << iterations2 << endl;
    //#6
    int start, end;

    cout << "Введите начальное значение (-100..100): ";
    cin >> start;
    cout << "Введите конечное значение (-100..100): ";
    cin >> end;

    if (start < -100 || start > 100 || end < -100 || end > 100) {
        cout << "Ошибка: значения должны быть от -100 до 100." << endl;
        return 1;
    }
    if (start > end) {
        std::cout << "Ошибка: начальное значение должно быть <= конечному." << endl;
        return 1;
    }

    cout << "Диапазон: от " << start << " до " << end << endl;

    int count = 0;
    for (int i = start; i <= end; i++) {
        count++;
        cout << "Итерация " << count << ": число = " << i << endl;
    }
    cout << "Всего чисел: " << count << endl;
    //#7
    int N;

    cout << "Введите целое число N (от 1 до 100): ";
    cin >> N;

    if (N < 1 || N > 100) {
        cout << "Ошибка: N должно быть в диапазоне от 1 до 100." << endl;
        return 1;
    }

    cout << "Введено N = " << N << endl;
    cout << "----------------------------------------" << endl;

    int sum = 0;

    for (int i = 1; i <= N; ++i) {
        sum += i;

        cout << "Итерация " << i
            << ": счётчик = " << i
            << ", накопленная сумма = " << sum << endl;
    }

    cout << "----------------------------------------" << endl;
    cout << "Итоговая сумма чисел от 1 до " << N << " = " << sum << endl;

}
