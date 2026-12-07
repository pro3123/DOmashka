#include <clocale>
#include <iostream>
using namespace std;
int main()
{
    setlocale(LC_ALL, "Russian");

    //#2
    int a = 15;
    int b = 30;

    // Вывод назначения программы
    cout << "Программа обмена значений двух переменных местами\n";
    cout << "-------------------------------------------------\n";

    // Вывод значений до обмена
    cout << "\nЗначения ДО обмена:";
    cout << "\n  a = " << a;
    cout << "\n  b = " << b << endl;

    // Обмен значений с использованием третьей (временной) переменной
    int temp = a;   // temp = 15
    a = b;          // a = 30
    b = temp;       // b = 15

    // Вывод значений после обмена
    cout << "Значения ПОСЛЕ обмена:" << endl;
    cout << "  a = " << a << endl;
    cout << "  b = " << b << endl;
    //#3
    double dlina, shirina;

    cout << "\nВведите длину:"; cin >> dlina;
    cout << "Введите ширину:"; cin >> shirina;
    double ploshad, perimetr;
    ploshad = dlina * shirina;
    perimetr = dlina + shirina;
    cout << "\nШирина: " << dlina << "\nДлина: " << shirina;
    cout << "\nПлощадь" << ploshad << "\nПериметр" << perimetr << endl;
    //#4
    double rastoyanie, rashod, stoimostza1l;
    cout << "Расстояние (км): "; cin >> rastoyanie;
    cout << "Расход (л/100 км): "; cin >> rashod;
    cout << "Цена 1 л (руб.): "; cin >> stoimostza1l;
    double toplivo = rastoyanie * rashod / 100;
    double vsegostoimost = toplivo * stoimostza1l;
    cout << "\nРасстояние: " << rastoyanie << " км\n";
    cout << "Расход: " << rashod << " л/100 км\n";
    cout << "Цена: " << stoimostza1l << " руб./л\n";
    cout << "Топливо: " << toplivo << " л\n";
    cout << "Стоимость: " << vsegostoimost << " руб." << endl;
    //#5
    string gamename = "богданбобр";
    int year = 2011;
    int cena = 6767;
    int age = 'M';
    bool available = true;
    cout << "\nНазвание игры: " << gamename;
    cout << "\nГод выпуска:         " << year;
    cout << "\nСтоимость:           " << cena << " руб.";
    cout << "\nВозрастная категория: " << age;
    cout << "\nДоступна для покупки: " << available << endl;
    //#6
    string marka = "Mersedes";
    int god_vipuska = 2003;
    double probeg = 21532.34, fuel = 67.7;
    const double vsegdtoplivo = 12.5, rasstoyanie = 150;
    cout << "\nМарка авто: " << marka;
    cout << "\nГод выпуска: " << god_vipuska;
    cout << "\nПробег: " << probeg;
    cout << "\nТопливо до начало поездки: " << fuel;
    double probegposl = probeg + rasstoyanie;
    double fuel1 = fuel - vsegdtoplivo;
    cout << "\nКол-во топливо израссходованного: " << vsegdtoplivo;
    cout << "\nПробег после поездки: " << probegposl;
    cout << "\nКол-во оставшеевся топлива: " << fuel1 << endl;
    //#7
    double radius = 0;
    cout << "\nВведите радиус круга: "; cin >> radius;
    const double n = 3.14159;
    double ploshad1 = n * radius * radius;
    double dlina1 = 2 * n * radius;
    cout << "Радиус круга: " << radius << "см" << "\nЗначение n = " << n;
    cout << "\nПлощадь круга в кв см: " << ploshad1 << "\nдлина:" << dlina1 << "см" << endl;
    //#8
    int balance = 1000;
    cout << "\nНачальный баланс: " << balance << " монет";
    balance += 350;
    cout << "\nБаланс после получения награды: " << balance << " монет";
    balance -= 120;
    cout << "\nБаланс после покупки предмета: " << balance << " монет";
    balance *= 2;
    cout << "\nИтоговый баланс после удвоения: " << balance << " монет" << endl;
    //#9
    int cheloveki = 10;
    cout << "Начало: " << cheloveki << endl;

    cheloveki++; cout << "\nВход 1: " << cheloveki;
    cheloveki++; cout << "\nВход 2: " << cheloveki;
    cheloveki++; cout << "\nВход 3: " << cheloveki;

    cheloveki--; cout << "\n\nВыход 1: " << cheloveki;
    cheloveki--; cout << "\nВыход 2: " << cheloveki;

    cout << "\nИтог: " << cheloveki << endl;
    //#10
    int l = 32;
    float f = 42.43f;
    double q = 2.53;
    char u = a;
    bool w = true;
    cout << "\nint    = " << l << ", размер: " << sizeof(l) << " байт";
    cout << "\nfloat  = " << f << ", размер: " << sizeof(f) << " байт";
    cout << "\ndouble = " << q << ", размер: " << sizeof(q) << " байт";
    cout << "\nchar   = " << u << ", размер: " << sizeof(u) << " байт";
    cout << "\nbool   = " << w << ", размер: " << sizeof(w) << " байт" << endl;
    //#11
    int zxc = 17, gul = 5;
    double zxc1 = 17.0, gul1 = 5.0;
    int delenie2 = zxc / gul;
    double delenie3 = zxc1 / gul1;
    int ostatok2 = zxc % gul;
    cout << "\nИсходное целое 1 = " << zxc << "\nИсходное целое 2 = " << gul;
    cout << "\nИсходное дробное 1 = " << zxc1 << "\nИсходное дробное 2 = " << gul1;
    cout << "\nРезультат целочислительного деления = " << delenie2;
    cout << "\nРезультат дробного деления = " << delenie3;
    cout << "\nРезультат остатка от деления целых чисел = " << ostatok2 << endl;
    //#12
    double x;
    cout << "Введите дробное число: ";
    cin >> x;

    int celka = (int)x;
    double raznica = x - celka;

    cout << "Исходное число: " << x << endl;
    cout << "Целая часть:    " << celka << endl;
    cout << "Разница:        " << raznica << endl;
    //#13
    double m;
    cout << "Введите температуру в градусах Цельсия: "; cin >> m;

    if (m < -273.15) {
        cout << "\nОшибка: температура не может быть ниже -273.15 C";
        return 1;
    }

    double fera = m * 9 / 5 + 32;
    double k = m + 273.15;

    cout << "\nЦельсий:    " << m << " C";
    cout << "\nФаренгейт:  " << fera << " F";
    cout << "\nКельвин:    " << k << " K" << endl;
    //#14
    double sosalmetri = 0;
    cout << "Введите расстояние: "; cin >> sosalmetri;

    if (sosalmetri <= 0) {
        cout << "\nОшибка температура не может быть меньше 0";
        return 1;
    }
    double sosalkm = sosalmetri / 1000;
    double sosalsm = sosalmetri * 100;
    double sosalmm = sosalmetri * 1000;
    cout << "\nСток метры = " << sosalmetri;
    cout << "\nКилометры = " << sosalkm;
    cout << "\nСантимерты = " << sosalsm;
    cout << "\nМилиметры = " << sosalmm;
    //#15
    double hours, zp;
    int days;
    cout << "\n\nВведите количество рабочих часов в день: "; cin >> hours;

    cout << "\nВведите стоимость одного часа работы: "; cin >> zp;

    cout << "\nВведите количество отработанных дней: "; cin >> days;
    if (days <= 0) {
        cout << "\nОшибка: количество дней должно быть положительным целым числом" << endl;
        return 1;
    }
    double vsegozp = hours * zp * days;
    double odin_den = hours * zp;
    cout << "\nКоличество рабочих часов в день: " << hours;
    cout << "\nCтоимость одного часа работы: " << zp;
    cout << "\nКоличество отработанных дней: " << days;
    cout << "\nЗаработная плата за один рабочий день: " << odin_den;
    cout << "\nОбщая заработная плата за весь перид: " << vsegozp << endl;
    //#16
    int candy = 0;
    int deti = 0;
    cout << "\nВведите кол-во конфет: "; cin >> candy;
    cout << "\nВведите кол-во детей: "; cin >> deti;
    if (deti <= 0 && candy <= 0) {
        cout << "\nОшибка: количество дней и конфет должно быть положительным целым числом";
        return 1;
    }
    int deti_confeti = candy / deti;
    int ostatok_confet = candy % deti;
    cout << "\nОбщее кол-во конфет: " << candy;
    cout << "\nКол-во детей: " << deti;
    cout << "\nКонфет на одного ребенка: " << deti_confeti;
    cout << "\nОставшиеся конфеты после распределения: " << ostatok_confet << endl;
    //#17
    int st_nap = 0, kol_nap = 0, st_des = 0, kol_des = 0;
    cout << "\nВведите цену напитка за шт в руб.: "; cin >> st_nap;
    cout << "\nВведите кол-во напитков: "; cin >> kol_nap;
    cout << "\nВведите цена дессерта за шт в руб.: "; cin >> st_des;
    cout << "\nВведите кол-во дессертов: "; cin >> kol_des;
    if (kol_nap <= 0 && kol_des <= 0) {
        cout << "\nОшибка Количество каждого вида товара должно быть положительным целым числом: ";
        return 1;
    }
    int itogo_st_nap = st_nap * kol_nap;
    int itogo_st_des = st_des * kol_des;
    int servis_sbor = (itogo_st_nap + itogo_st_des) * 0.05;
    int itogo_bez_servesa = itogo_st_des + itogo_st_nap;
    int itogo_vsego = itogo_st_des + itogo_st_nap + servis_sbor;
    cout << "\nСтоимость всех напитков: " << itogo_st_nap << "руб.";
    cout << "\nСтоимость всех десертов: " << itogo_st_des << "руб.";
    cout << "\nОбщую стоимость заказа без сервисного сбора" << itogo_bez_servesa << "руб.";
    cout << "\nРазмер сервисного сбора (5%) в рублях:" << servis_sbor << "руб.";
    cout << "\nИтоговую сумму к оплате с учётом сервисного сбора: " << itogo_vsego << "руб." << endl;
    //#18
    string name;
    double versiya = 0, dop_versiya = 0;
    cout << "\nВведите название продукта: "; cin >> name;
    cout << "\nВведите номер оснвоной версии: "; cin >> versiya;
    cout << "\nВведите номер доп.версии: "; cin >> dop_versiya;
    cout << name << " " << versiya << "." << dop_versiya;
    //#19
    string name1;
    int age04 = 0;
    bool podpiskaest = true;
    bool dostup_prob_podpiski = false;
    cout << "\nВведите имя (одним словом): "; cin >> name1;
    cout << "Введите возраст (полных лет): "; cin >> age04;
    cout << "\n--- Информация о пользователе ---";
    cout << "\nИмя: " << name;
    cout << "\nВозраст: " << age04;
    cout << "\nПлатная подписка: " << boolalpha << podpiskaest;
    cout << "\nПробный период доступен: " << dostup_prob_podpiski << endl;
    //#20
    double a4, b4, c4;

    cout << "Введите длину (см): ";cin >> a4;
    cout << "Введите ширину (см): "; cin >> b4;
    cout << "Введите высоту (см): ";cin >> c4;

    if (a4 <= 0 || b4 <= 0 || c4 <= 0) {
        cout << "\nОшибка: все размеры должны быть больше нуля!";
        return 1;
    }

    double volumeCm3 = a4 * b4 * c4;      // объём в см³
    double volumeL = volumeCm3 / 1000; // объём в литрах
    double surfaceArea = 2 * (a4 * b4 + a4 * c4 + b4 * c4);

    cout << "\n--- Параметры коробки ---";
    cout << "\nДлина: " << a4 << " см";
    cout << "\nШирина: " << b4 << " см";
    cout << "\nВысота: " << c4 << " см";
    cout << "\nОбъём: " << volumeCm3 << " см³";
    cout << "\nОбъём: " << volumeL << " л";
    cout << "\nПлощадь полной поверхности: " << surfaceArea << " см²" << endl;
    //#21
    double power, hoursPerDay, tariff;
    int days1;

    cout << "Мощность (Вт): "; cin >> power;
    cout << "Часов в день: "; cin >> hoursPerDay;
    cout << "Дней: "; cin >> days1;
    cout << "Тариф (руб/кВт·ч): "; cin >> tariff;

    if (power <= 0 || tariff <= 0 || hoursPerDay < 0 || hoursPerDay > 24 || days1 <= 0) {
        cout << "Ошибка ввода!" << endl;
        return 1;
    }

    double totalHours = hoursPerDay * days;
    double kwh = (power / 1000.0) * totalHours;
    double cost = kwh * tariff;

    cout << "\nМощность: " << power << " Вт" << endl;
    cout << "Часов в день: " << hoursPerDay << endl;
    cout << "Дней: " << days << endl;
    cout << "Тариф: " << tariff << " руб/кВт·ч" << endl;
    cout << "Всего часов: " << totalHours << endl;
    cout << "Потребление: " << kwh << " кВт·ч" << endl;
    cout << "Стоимость: " << cost << " руб" << endl;
    //22
    double hzlol = 0, bogdan = 0, vovchik = 0, privet = 0;
    cout << "\nВведите первое число: "; cin >> hzlol;
    cout << "Введите второе число: "; cin >> bogdan;
    cout << "Введите третье число: "; cin >> vovchik;
    cout << "Введите четвёртое число: "; cin >> privet;
    double summama = hzlol + bogdan + vovchik + privet;
    double srednee = summama / 4;
    double raznsossst = srednee - hzlol;
    cout << "\nСумма: " << summama;
    cout << "\nСреднее арифметическое: " << srednee;
    cout << "\nРазность между первым числом и средним арифметическим: " << raznsossst;
    //#23
    double price5, discountPct, taxPct;
    int qty;

    cout << "Цена за единицу (руб): "; cin >> price5;
    cout << "Количество: "; cin >> qty;
    cout << "Скидка (%): "; cin >> discountPct;
    cout << "Налог (%): "; cin >> taxPct;

    if (price5 <= 0 || qty <= 0 || discountPct < 0 || discountPct > 100 || taxPct < 0) {
        cout << "Ошибка ввода!" << endl;
        return 1;
    }

    double totalBefore = price5 * qty;                  // стоимость до скидки
    double discountSum = totalBefore * discountPct / 100.0; // скидка в рублях
    double totalAfter = totalBefore - discountSum;     // после скидки
    double taxSum = totalAfter * taxPct / 100.0;       // налог в рублях
    double finalSum = totalAfter + taxSum;             // итог к оплате

    cout << "\nЦена за единицу: " << price5 << " руб" << endl;
    cout << "Количество: " << qty << endl;
    cout << "Стоимость до скидки: " << totalBefore << " руб" << endl;
    cout << "Скидка: " << discountPct << " % = " << discountSum << " руб" << endl;
    cout << "Стоимость после скидки: " << totalAfter << " руб" << endl;
    cout << "Налог: " << taxPct << " % = " << taxSum << " руб" << endl;
    cout << "Итого к оплате: " << finalSum << " руб" << endl;
    //#24
    int birthYear, currentYear;

    cout << "Год рождения: "; cin >> birthYear;
    cout << "Текущий год: "; cin >> currentYear;

    if (currentYear < birthYear) {
        cout << "Ошибка: текущий год не может быть меньше года рождения!" << endl;
        return 1;
    }

    int age = currentYear - birthYear;

    cout << "\nГод рождения: " << birthYear << endl;
    cout << "Текущий год: " << currentYear << endl;
    cout << "Возраст сейчас: " << age << endl;
    cout << "Через 5 лет: " << age + 5 << endl;
    cout << "Через 10 лет: " << age + 10 << endl;
    cout << "Через 20 лет: " << age + 20 << endl;
    //#25
    string name;
    int health, coins;
    double baseDamage, multiplier;

    cout << "Имя персонажа: "; cin >> name;
    cout << "Начальное здоровье (>15): "; cin >> health;
    cout << "Базовый урон: "; cin >> baseDamage;
    cout << "Коэффициент усиления (>=1): "; cin >> multiplier;
    cout << "Начальные монеты: "; cin >> coins;

    if (health <= 15 || baseDamage <= 0 || multiplier < 1 || coins < 0) {
        cout << "Ошибка ввода!" << endl;
        return 1;
    }

    int finalHealth = health - 15;              // здоровье после урона
    double boostedDamage = baseDamage * multiplier; // усиленный урон
    int finalCoins = coins * 2;                 // монеты после бонуса

    cout << "\n--- Результаты события ---" << endl;
    cout << "Имя: " << name << endl;
    cout << "Начальное здоровье: " << health << endl;
    cout << "Базовый урон: " << baseDamage << endl;
    cout << "Коэффициент усиления: " << multiplier << endl;
    cout << "Начальные монеты: " << coins << endl;
    cout << "Итоговое здоровье: " << finalHealth << endl;
    cout << "Усиленный урон: " << boostedDamage << endl;
    cout << "Итоговые монеты: " << finalCoins << endl;

}  
