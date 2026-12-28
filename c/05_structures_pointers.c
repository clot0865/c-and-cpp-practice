/*
 * 05_structures_pointers.c
 * Topics: structures, array of structures, pointers, call by reference
 */
#include <stdio.h>
#include <string.h>

struct Student {
    char name[30];
    int roll;
    float marks;
};

/* Call by reference: pointers let a function change the caller's variables. */
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void printStudent(const struct Student *s) {
    printf("  %-10s Roll: %-3d Marks: %.1f\n", s->name, s->roll, s->marks);
}

int main(void) {
    struct Student classList[3] = {
        {"Garvit", 7, 88.5f},
        {"Aman", 12, 76.0f},
        {"Priya", 21, 94.0f}
    };

    printf("=== Students (structures) ===\n");
    float total = 0;
    struct Student *topper = &classList[0];
    for (int i = 0; i < 3; i++) {
        printStudent(&classList[i]);
        total += classList[i].marks;
        if (classList[i].marks > topper->marks) topper = &classList[i];
    }
    printf("Average marks: %.2f\n", total / 3);
    printf("Topper: %s (%.1f)\n", topper->name, topper->marks);

    printf("\n=== Swap using pointers ===\n");
    int x = 10, y = 25;
    printf("Before: x = %d, y = %d\n", x, y);
    swap(&x, &y);
    printf("After:  x = %d, y = %d\n", x, y);
    return 0;
}
