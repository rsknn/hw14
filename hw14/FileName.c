#define _CRT_SECURE_NO_DEPRECATE
#include <stdio.h>
#include <locale.h>
#define MAX_SIZE 100

int copyArray(const int* src, int dst, int n);
void printArray(const int* arr, int n);

int main() {
    setlocale(LC_CTYPE, "RUS");
    int arr[MAX_SIZE];
    int n, dst;

    printf("Введите размер массива n (от 1 до %d): ", MAX_SIZE);
    scanf("%d", &n);
    printf("Введите %d целых элементов массива:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", arr + i);
    }
    printf("Введите количество последних элементов dst для проверки и копирования: ");
    scanf("%d", &dst);
    printf("\nИсходный массив:\n");
    printArray(arr, n);

    int copied = copyArray(arr, dst, n);

    printf("\nМассив после обработки:\n");
    printArray(arr, n);
    printf("Количество скопированных элементов: %d\n", copied);
    return 0;
}

int copyArray(const int* src, int dst, int n) {
    if (src == NULL || n <= 0 || dst <= 0) {
        return 0;
    }
    if (dst > n) {
        dst = n;
    }
    int* work = (int*)src;
    int copied_count = 0;
    const int* tail_ptr = src + (n - dst);
    for (int i = 0; i < dst; i++) {
        int candidate = *(tail_ptr + i);
        int* target_ptr = work + i;
        if (candidate > *target_ptr) {
            *target_ptr = candidate;
            copied_count++;
        }
    }
    return copied_count;
}

void printArray(const int* arr, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}