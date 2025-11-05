#include<stdio.h>
int main(){
int arr[100],n,i,j,temp;
printf("enter the no of the array :");
scanf("%d",&n);
printf("enter the array elements ");
for(i=0;i<n;i++){
    scanf("%d",&arr[i]);

}
for(i=0;i<n;i++)
{
   for(j=0;j<n-1;j++)
   {
    if(arr[j]>arr[j+1])
    {
        temp=arr[j];
        arr[j]=arr[j+1];
        arr[j+1]=temp;
   }

}
}
printf("sorted array is :");
for(i=0;i<n;i++)
{
    printf("%d ",arr[i]);
}












    return 0;
}