#include <stdio.h>

int main() {
    int arr[100], size, choice, pos, val, i;

    printf("Enter the number of elements in the array:\n");
    scanf("%d", &size);

    printf("Enter the elements of the array:\n");
    for (i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Choose an operation:\n");
    printf("1. Insert an element\n");
    printf("2. Delete an element\n");
    scanf("%d", &choice);

    if (choice == 1) {
        printf("Enter the position to insert (1-based index):\n");
        scanf("%d", &pos);
        if (pos < 1 || pos > size + 1) {
            printf("Invalid position!\n");
            return 1;
        }
        printf("Enter the value to insert:\n");
        scanf("%d", &val);
        for (i = size; i >= pos; i--) {
            arr[i] = arr[i - 1];
        }
        arr[pos - 1] = val;
        size++;
        printf("Array after insertion:\n");
        for (i = 0; i < size; i++) {
            printf("%d ", arr[i]);
        }
        printf("\n");
    } else if (choice == 2) {
        printf("Enter the position to delete (1-based index):\n");
        scanf("%d", &pos);
        if (pos < 1 || pos > size) {
            printf("Invalid position!\n");
            return 1;
        }
        for (i = pos - 1; i < size - 1; i++) {
            arr[i] = arr[i + 1];
        }
        size--;
        printf("Array after deletion:\n");
        for (i = 0; i < size; i++) {
            printf("%d ", arr[i]);
        }
        printf("\n");
    } else {
        printf("Invalid choice!\n");
    }

    return 0;
}