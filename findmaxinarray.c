#include<stdio.h>
int main(){
int a[10],i,max;
printf("enter the numbers \n:");
for(i=0;i<10;i++){
    scanf("%d\n",&a[i]);

}
printf("the number of array is here :");

for ( i = 0; i < 10; i++)
{
    printf("%d\n",a[i]);
}
max = a[0];
for ( i = 1; i < 10; i++)
{
    if (a[i]>max)
    {
        max = a[i];
      }
}
printf("the maximum value of array is %d",max);




    return 0;
}