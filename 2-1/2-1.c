#include <stdio.h>
#include <stdlib.h>

/**
* @brief Вычисляет площадь одной грани куба.
* @param side Длина ребра куба.
* @return Площадь одной грани куба.
*/
double s(const double side);

/**
* @brief Считывает число с клавиатуры.
* @return Введенное пользователем число.
*/
double getDouble();

/**
* @brief Получает и проверяет положительную длину ребра куба.
* @return Положительная длина ребра куба.
*/
double getPositiveDouble();

/**
* @brief Главная функция программы.
* @return 0 при успешном завершении программы.
*/
int main()
{
double a = getPositiveDouble();

printf("Площадь грани: %lf\n", s(a));
printf("Площадь полной поверхности: %lf\n", 6 * s(a));
printf("Объем: %lf\n", a * a * a);

return 0;
}

/**
* @brief Вычисляет площадь одной грани куба.
* @param side Длина ребра куба.
* @return Площадь грани куба.
*/
double s(const double side)
{
return side * side;
}

/**
* @brief Считывает число с клавиатуры и проверяет корректность ввода.
* @return Введенное число.
*/
double getDouble()
{
double value = 0.0;

printf("Введите длину ребра куба: ");

if (scanf("%lf", &value) != 1) {
printf("Ошибка: нужно ввести число.\n");
exit(1);
}

return value;
}

/**
* @brief Проверяет, что длина ребра куба положительна.
* @return Положительная длина ребра куба.
*/
double getPositiveDouble()
{
double value = getDouble();

if (value <= 0) {
printf("Ошибка: длина ребра должна быть положительной.\n");
exit(1);
}

return value;
}

