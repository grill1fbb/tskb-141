#include <stdio.h>
#include <stdlib.h>

enum Operation {
FACE_AREA = 1,
FULL_SURFACE_AREA,
VOLUME
};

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
int choice;

printf("Выберите операцию:\n");
printf("1. Площадь грани\n");
printf("2. Площадь полной поверхности\n");
printf("3. Объем\n");

if (scanf("%d", &choice) != 1) {
printf("Ошибка: нужно ввести номер операции.\n");
exit(1);
}

enum Operation operation = (enum Operation)choice;

double a = getPositiveDouble();

if (operation == FACE_AREA) {
printf("Площадь грани: %lf\n", s(a));
}
else if (operation == FULL_SURFACE_AREA) {
printf("Площадь полной поверхности: %lf\n", 6 * s(a));
}
else if (operation == VOLUME) {
printf("Объем: %lf\n", a * a * a);
}
else {
printf("Ошибка: такой операции нет.\n");
exit(1);
}

return 0;
}

double s(const double side)
{
return side * side;
}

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

double getPositiveDouble()
{
double value = getDouble();

if (value <= 0) {
printf("Ошибка: длина ребра должна быть положительной.\n");
exit(1);
}

return value;
}
