#include <math.h>
#include <stdio.h>
#include <stdlib.h>


/**
* @brief Считывает целое положительное число и проверяет корректность ввода
*
* @return Считанное целое число
*/
int GetValue();


/**
* @brief Считывает положительное вещественное число и проверяет корректность ввода
*
* @return Считанное вещественное число
*/
double GetDouble();


/**
* @brief Считывает сумму цифр трехзначного числа
*
* @return Значение A
*/
int GetA();


/**
* @brief Считывает последнюю цифру числа
*
* @return Значение B
*/
int GetB();


/**
* @brief Вычисляет сумму первых n членов последовательности
*
* @param n - количество членов последовательности
*/
void ResultA(const int n);


/**
* @brief Вычисляет сумму членов последовательности,
* модуль которых не меньше заданного числа e
*
* @param e - минимальное значение модуля члена последовательности
*/
void ResultB(const double e);


/**
* @brief Находит количество трехзначных чисел,
* сумма цифр которых равна A и последняя цифра равна B
*
* @param A - заданная сумма цифр
* @param B - последняя цифра числа
*/
void ResultC(const int A, const int B);


/**
* @brief Вычисляет коэффициент для получения следующего члена
* последовательности
*
* @param k - номер текущего члена
* @return Коэффициент перехода к следующему члену
*/
double GetCoef(const int k);


/**
* @brief Точка входа в программу
*
* @return 0, если программа выполнена корректно
*/
int main()
{
printf("Программа 1\n");
printf("Введите число n: ");
int n = GetValue();

ResultA(n);


printf("\nПрограмма 2\n");
printf("Введите число e: ");
double e = GetDouble();

ResultB(e);


printf("\nДополнительное задание\n");
printf("Введите число A: ");
int A = GetA();

printf("Введите цифру B: ");
int B = GetB();

ResultC(A, B);

return 0;
}


int GetValue()
{
int value = 0;

if (scanf("%d", &value) != 1 || value <= 0) {
printf("Ошибка: неверный ввод\n");
exit(1);
}

return value;
}


double GetDouble()
{
double value = 0;

if (scanf("%lf", &value) != 1 || !isfinite(value) || value <= 0) {
printf("Ошибка: неверный ввод\n");
exit(1);
}

return value;
}


int GetA()
{
int value = 0;

if (scanf("%d", &value) != 1 || value < 0 || value > 27) {
printf("Ошибка: неверный ввод\n");
exit(1);
}

return value;
}


int GetB()
{
int value = 0;

if (scanf("%d", &value) != 1 || value < 0 || value > 9) {
printf("Ошибка: неверный ввод\n");
exit(1);
}

return value;
}


void ResultA(const int n)
{
double term = -8;
double sum = 0;

for (int k = 1; k <= n; k++) {
sum += term;
term *= GetCoef(k);
}

printf("Сумма = %g\n", sum);
}


double GetCoef(const int k)
{
return -((double)(k + 2) * (k + 2) * (k + 2)) /
((double)(k + 1) * (k + 1) * (k + 1) * (k + 1));
}


void ResultB(const double e)
{
double term = -8;
double sum = 0;
int k = 1;

while (1) {
if (k >= 2 && fabs(term) < e) {
break;
}

if (fabs(term) >= e) {
sum += term;
}

term *= GetCoef(k);
k++;
}

printf("Сумма = %g\n", sum);
}


void ResultC(const int A, const int B)
{
int count = 0;

for (int i = 100; i <= 999; i++) {
int first = i / 100;
int second = (i / 10) % 10;
int third = i % 10;

if (first + second + third == A && third == B) {
count++;
printf("%d\n", i);
}
}

printf("Количество чисел = %d\n", count);
}
