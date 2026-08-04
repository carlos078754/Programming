#include<stdio.h>

int main(){
    int choice,num1,num2,result;
    do
    {
       printf("\n-----Menu Options------\n");
       printf("1.Addition\n");
       printf("2.Substraction\n");
       printf("3.Multiplication\n");
       printf("4.Division\n");
       printf("5.Exit\n");
       printf("Enter Option\n");
       scanf("%d",&choice);
       switch (choice)
       {
       case 1:
        printf("Enter First Number\n");
        scanf("%d",&num1);
        printf("Enter Second Number\n");
        scanf("%d",&num2);
        result=num1+num2;
        printf("Result is :%d",result);
        break;
        case 2:
        printf("Enter First Number\n");
        scanf("%d",&num1);
        printf("Enter Second Number\n");
        scanf("%d",&num2);
        result=num1-num2;
        printf("Result is :%d",result);
        break;
         case 3:
        printf("Enter First Number\n");
        scanf("%d",&num1);
        printf("Enter Second Number\n");
        scanf("%d",&num2);
        result=num1*num2;
        printf("Result is :%d",result);
        break;
        case 4:
        printf("Enter First Number\n");
        scanf("%d",&num1);
        printf("Enter Second Number\n");
        scanf("%d",&num2);
        if(num2!=0){
            result=num1/num2;
            printf("Result is: %d",result);
            break;
        } else{
            printf("Can not divide by zero\n");
        }
        case 5:
        printf("Exited Successfully\n");
        return 0;
        break;
       default:
       printf("Invalid Option try again\n");
        break;
       }
    } while (choice!=5);
    
}