#include<stdio.h>

int main() {
    int arr[100], size, pos, val, i;

    printf("Enter the number of elements in the array:\n");
    scanf("%d", &size);

    printf("Enter the elements of the array:\n");
    for (i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter the position where you want to insert the value (1-based index):\n");
    scanf("%d", &pos);

    // Validate position
    if (pos < 1 || pos > size + 1) {
        printf("Invalid position!\n");
        return 1;
    }

    printf("Enter the value to insert:\n");
    scanf("%d", &val);

    // Shift elements to the right
    for (i = size; i >= pos; i--) {
        arr[i] = arr[i - 1];
    }

    arr[pos - 1] = val;
    size++; // Increase array size

    printf("Updated array:\n");
    for (i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}