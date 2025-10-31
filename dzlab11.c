#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "RUS");
    int n;

    printf("Введите количество элементов массива: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Ошибка: размер массива должен быть положительным числом.\n");
        return 1;
    }

    float* arr = (float*)malloc(n * sizeof(float));
    if (arr == NULL) {
        printf("Ошибка выделения памяти!\n");
        return 1;
    }

    float sum = 0;

    printf("Введите %d чисел (положительных и отрицательных):\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%f", &arr[i]);
        sum += arr[i];
    }

    float average = sum / n;

    int count = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] < average) {
            count++;
        }
    }

    printf("\nРезультаты:\n");
    printf("Среднее арифметическое: %.2f\n", average);
    printf("Количество элементов меньше среднего: %d\n", count);

    printf("Элементы меньше среднего: ");
    for (int i = 0; i < n; i++) {
        if (arr[i] < average) {
            printf("%.2f ", arr[i]);
        }
    }
    printf("\n");

    free(arr);

    return 0;
}