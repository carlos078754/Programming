#include<stdio.h>

int main(){
  int choice;
  float num1,num2;
  do
  {
    printf("\n-------Menu Calculator--------\n");
    printf("1.Addition\n");
    printf("2.Substraction\n");
    printf("3.Multiplication\n");
    printf("4.Division\n");
    printf("5.Exit\n");

    printf("Enter Choice between(1-5):\n");
    scanf("%d",&choice);

    printf("Enter First Number\n");
    scanf("%f",&num1);
    printf("Enter Second Number\n");
    scanf("%f",&num2);

    switch (choice)
    {
    case 1:
      printf("The Result of %.1f+%.1f is %.1f",num1,num2,num1+num2);
      break;
    case 2:
     printf("The Result of %f+%f is %f",num1,num2,num1-num2);
     break;
    case 3:
     printf("The Result of %f+%f is %f",num1,num2,num1*num2);
     break;
     case 4:
     if(num2!=0){
       printf("The Result of %f+%f is %f",num1,num2,num1/num2);
       break;
     } else{
      printf("Invalid Can not be divided by zero\n");
      return 1;
     }
     case 5:
     printf("Exited Successfully\n");
     return 0;
    default:
    printf("Invalid Selection Please select between(1-5)\n");
      break;
    }
  } while (choice!=5);
  
}