#include <stdio.h>
#include <Windows.h>
#include <math.h>

void main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	float then;
	float now;
	printf("Введите стоrgregregergregregffffewfewfweffwefимость базовой корзины продуктов в рублях в прошлом году: ");
	scanf_s("%f", &then);
	printf("Введите стоимость базовой корзины продуктов в рублях в настоящее время:");
	scanf_s("%f", &now);
	float ipc = (now / then) * 100 - 100;
	printf("Инфляция с прошлого года составила: %10.2f %%", ipc);
	
}