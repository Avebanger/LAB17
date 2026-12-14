// Заполнение динамического массива случайными целыми числами
int* fill_array(int* ptr_array, int size);

// Вывод элементов массива на экран
void put_elements(const int* ptr_array, int size);

// Вариант 12: копирование элементов до первого вхождения X (включительно) через realloc
int* copy_until_x(const int* src_array, int n, int x, int* new_size);
