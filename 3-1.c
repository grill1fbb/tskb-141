#include <stdio.h>
#include <stdlib.h>
#include <math.h>

/**
* @brief Считывает положительное число.
* @param name Название числа.
* @return Введенное число.
*/
double GetPositiveValue(const char *name);

/**
* @brief Вычисляет значение функции.
* @param x Аргумент функции.
* @return Значение функции.
*/
double calc_y(const double x);

/**
* @brief Главная функция программы.
* @return 0 при успешном завершении.
*/
int main()
{
double x_start = GetPositiveValue("начальное значение x");
double x_end = GetPositiveValue("конечное значение x");
double dx = GetPositiveValue("шаг");

if (x_start > x_end) {
printf("Ошибка: неправильный интервал.\n");
return 1;
}

printf("\nТаблица значений:\n");
printf("x\t y\n");

for (double x = x_start; x <= x_end + 0.000001; x += dx) {
printf("%.2lf\t %.6lf\n", x, calc_y(x));
}

return 0;
}

/**
* @brief Считывает положительное число с клавиатуры.
* @param name Название вводимого числа.
* @return Введенное число.
*/
double GetPositiveValue(const char *name)
{
double value = 0.0;

if (name == NULL || name[0] == '\0') {
printf("Ошибка: пустое название.\n");
exit(1);
}

printf("Введите %s: ", name);

if (scanf("%lf", &value) != 1 || value <= 0) {
printf("Ошибка: введите положительное число.\n");
exit(1);
}

return value;
}

/**
* @brief Вычисляет функцию y = x + cos(x^0.52 + 2).
* @param x Аргумент функции.
* @return Значение функции.
*/
double calc_y(const double x)
{
return x + cos(pow(x, 0.52) + 2);
}
