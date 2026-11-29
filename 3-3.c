#include <math.h>
#include <stdio.h>
#include <stdlib.h>


/**
* @brief Вычисляет значение заданной функции
*
* @param x - аргумент функции
* @return Значение функции
*/
double Function(const double x);


/**
* @brief Вычисляет сумму функционального ряда
* с заданной точностью
*
* @param x - аргумент
* @param eps - заданная точность
* @return Сумма ряда
*/
double Result(const double x, const double eps);


/**
* @brief Вычисляет коэффициент для следующего члена ряда
*
* @param n - номер текущего члена
* @param x - аргумент
* @return Коэффициент перехода
*/
double GetCoef(const int n, const double x);


/**
* @brief Точка входа в программу
*
* @return 0, если программа выполнена корректно
*/
int main()
{
const double a = 0.1;
const double b = 1.0;
const double h = 0.1;
const double eps = 1.5e-4;

printf(" x Function Sum\n");

for (int i = 0; i <= (int)((b - a) / h + 0.5); i++) {

double x = a + i * h;

double y = Function(x);
double sum = Result(x, eps);

printf("%8.2f %14.8f %14.8f\n", x, y, sum);
}

return 0;
}


double Function(const double x)
{
return 2 * (cos(x) * cos(x) - 1);
}


double GetCoef(const int n, const double x)
{
return -(4 * x * x) /
((2.0 * n + 1) * (2.0 * n + 2));
}


double Result(const double x, const double eps)
{
double term = -2 * x * x;
double sum = 0;
int n = 1;

while (fabs(term) >= eps) {
sum += term;
term *= GetCoef(n, x);
n++;
}

return sum;
}
