#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>
#include <locale.h>

int dz();

int main()
{
    setlocale(LC_ALL, "RUS");

	dz();

	return 0;
}

int dz()
{
    double A[10];
    double sum = 0.0;
    int count = 0;

    printf("Введите %d элементов массива:\n", 10);
    for (int i = 0; i < 10; i++) {
        printf("A[%d] = ", i);
        scanf("%lf", &A[i]);
    }

    for (int i = 0; i < 10; i++) {
        if (A[i] != 0) {
            sum += A[i];
            count++;
        }
    }

    if (count > 0) {
        double avg = sum / count;
        printf("\nСреднее арифметическое ненулевых элементов: %.2f\n", avg);
    }
    else {
        printf("\nВ массиве нет ненулевых элементов.\n");
    }

    return 0;

}