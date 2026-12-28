/*
 * 02_arrays_searching_sorting.c
 * Topics: arrays, linear search, binary search, bubble sort
 */
#include <stdio.h>

void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) printf("%d ", arr[i]);
    printf("\n");
}

int linearSearch(int arr[], int size, int key) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == key) return i;
    }
    return -1;
}

/* Binary search works only on a sorted array. */
int binarySearch(int arr[], int size, int key) {
    int low = 0, high = size - 1;
    while (low <= high) {
        int mid = (low + high) / 2;
        if (arr[mid] == key) return mid;
        else if (arr[mid] < key) low = mid + 1;
        else high = mid - 1;
    }
    return -1;
}

void bubbleSort(int arr[], int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main(void) {
    int marks[] = {78, 45, 92, 60, 85, 33, 71};
    int size = sizeof(marks) / sizeof(marks[0]);

    printf("Original array: ");
    printArray(marks, size);

    int key = 92;
    printf("Linear search for %d -> index %d\n", key, linearSearch(marks, size, key));

    bubbleSort(marks, size);
    printf("After bubble sort: ");
    printArray(marks, size);

    key = 60;
    printf("Binary search for %d -> index %d\n", key, binarySearch(marks, size, key));
    printf("Binary search for 100 -> index %d (not found)\n", binarySearch(marks, size, 100));
    return 0;
}
