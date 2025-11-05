#include<stdio.h>
int main() {
    int arrr[100], n, i, search, found = 0;
    //input array size
    printf("Enter number of elements in the array: ");
    scanf("%d", &n);

    //input array elements
    printf("Enter %d elements:\n", n);
    for ( i = 0; i < n; i++)
    {
        scanf("%d", &arrr[i]);
    }
    //input element to be searched
    
    printf("Enter element to be searched: ");
    scanf("%d", &search);

    //linear search
    for ( i = 0; i < n; i++)
    {
        if (arrr[i] == search)
        {
            printf("element %d found at index %d\n", search, i);
            found = 1;
            break;
        }
        
    
    
    }
    if(!found){
        printf("element %d not found in the array", search);

    }
        
return 0;
}
