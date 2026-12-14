#define _CRT_SECURE_NO_WARNINGS
#include "arrays.h"
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int* fill_array(int* ptr_array, int size) 
{
    int r;
    printf("Введите случайное число\n");
    scanf("%d",&r);
    if (ptr_array == NULL) 
    {
        return NULL;
    }
    for (int i = 0; i < size; i++) 
    {
        ptr_array[i] = rand() % r - 20;
    }
    return ptr_array;
}

void put_elements(const int* ptr_array, int size) 
{
    if (ptr_array == NULL || size == 0) 
    {
        printf("Массив пуст.\n");
        return;
    }
    for (int i = 0; i < size; i++) 
    {
        printf("%d ", ptr_array[i]);
    }
    printf("\n");
}

int* copy_until_x(const int* src_array, int n, int x, int* new_size) 
{
    *new_size = 0;
    if (src_array == NULL || n <= 0) 
    {
        return NULL;
    }
    int* result = NULL;
    int count = 0, found = 0;
    for (int i = 0; i < n; i++) 
    {
        int* temp = (int*)realloc(result, (count + 1) * sizeof(int));
        if (temp == NULL) {
            free(result);
            *new_size = 0;
            return NULL;
        }
        result = temp;
        result[count] = src_array[i];
        count++;
        if (src_array[i] == x) 
        {
            found = 1;
            break;
        }
    }
    if (!found) 
    {
        free(result);
        *new_size = 0;
        return NULL;
    }

    *new_size = count;
    return result;
}
