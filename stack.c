#include<stdio.h>
#include<conio.h>
#define MAXSIZE 10
int stack[MAXSIZE],TOP=-1;
void main(){
    int choice;
    do{
    printf("____________stack_____________");
    printf("\n 1.push\n 2.pop\n 3.display\n 4.exit");
    printf("\n___________________");
    printf("enter your choice :");
    scanf("%d",&choice );
     switch(choice) {
    case 1: push();
    break;
    case 2: pop();
    break;
    case 3: display();
    break;

    default : printf("invalid choice");

     }
     } while(choice !=4);
    

}

 