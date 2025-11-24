#include <stdio.h>
#include <stdlib.h>
#include <memory.h>

void printiv(int *const p_array, int const p_length) {
    for (size_t i = 0; i < p_length; ++i) {

        printf("%d ", p_array[i]);

    }
    putchar('\n');
}

int deleteiv(
    int *const p_array,
    int *const p_length,
    int const p_index
) { // Overwrite:
    int const max = *p_length - 1;
    for (int i = p_index; i < max; ++i) {

        p_array[i] = p_array[i + 1];

    }
    --(*p_length);
    return *p_length;
}

int* insertiv(
    int *const *const p_array,
    int *const p_length,
    int const p_index,
    int const p_element
) {
    ++(*p_length);
    int *const array = realloc(*p_array, sizeof(int) * (*p_length));
    for (int i = *p_length; i > p_index; --i) { // SHOULD be a `memcpy()`.

        array[i] = array[i - 1];


    }
    array[p_index] = p_element;
    return array;
}

int main() {
    int data[] = { 5, 8, 1, 6, 2, 3, 4 };
    int len = sizeof(data) / sizeof(data[0]);
    int *array = calloc(len, sizeof(data[0]));
    memcpy(array, data, len * sizeof(data[0]));

    puts("Array contents:");
    printiv(array, len);

    deleteiv(array, &len, 2);
    puts("Array contents after removing `1`:");
    printiv(array, len);

    insertiv(&array, &len, 5, 99);
    puts("Array contents after inserting `99`:");
    printiv(array, len);

    free(array);
}
