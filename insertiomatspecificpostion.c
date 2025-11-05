#include<stdio.h>
int main() {
    int arr[100], n, i, pos, val;
    //input array size 
    printf("Enter number of elements in the array: ");
    scanf("%d", &n);
    
    //input array elements
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    //input position and value to be inserted
        printf("Enter position to insert (1 to %d): ",n+1);
        scanf("%d", &pos);
        printf("Enter value to be inserted: ");
        scanf("%d", &val);


    //shifting elements to the right    
    for (i=n;i>=pos;i--)
    {
        arr[i] = arr[i-1];
    }
    arr[pos-1] = val; //inserting value at specified position
    n++; //incrementing size of array

    //displaying updated array
     printf("Updated array elements are:\n");
     for(i = 0; i < n; i++)
        {
            printf("%d\n", arr[i]);
        }
    printf("\n");    



    return 0;
}