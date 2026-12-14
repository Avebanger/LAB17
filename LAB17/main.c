#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include "arrays.h"

int main() {
    int n, x;
    setlocale(LC_ALL,"RUS");
    printf("Введите размер исходного массива n: ");
    if (scanf("%d", &n) != 1 || n <= 0) 
    {
        printf("Ошибка: некорректный размер массива.\n");
        return -1;
    }

    //выделение памяти для массива
    int* ptr_array = (int*)malloc(n * sizeof(int));
    if (ptr_array == NULL) 
    {
        puts("Ошибка выделения памяти");
        return -1;
    }

    fill_array(ptr_array, n);
    printf("Исходный массив:\n");
    put_elements(ptr_array, n);
    printf("Введите число X для поиска: ");

    if (scanf("%d", &x) != 1) 
    {
        printf("Ошибка ввода числа X.\n");
        free(ptr_array);
        return -1;
    }

    int new_size = 0;
    int* res_array = copy_until_x(ptr_array, n, x, &new_size);

    if (res_array == NULL) 
    {
        printf("\nЧисло %d не найдено в массиве (возвращен NULL, размер = %d).\n", x, new_size);
    }

    else 
    {
        printf("\nНовый массив (до первого вхождения %d включительно, размер = %d):\n", x, new_size);
        put_elements(res_array, new_size);
    }

    free(ptr_array);
    free(res_array);

    return 0;
}
