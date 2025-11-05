#include<stdio.h>
int main() {
    int arr[100], n, i;
    //input array size 
    printf("Enter number of elements in the array: ");
    scanf("%d", &n);
    
    //input array elements
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    //traversing the array
    printf("Array elements are:\n");
    for(i = 0; i < n; i++) {
        printf("%d\n", arr[i]);
    }
    return 0;
}