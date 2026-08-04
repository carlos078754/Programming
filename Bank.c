#include<stdio.h>

int main(){
    int balance,deposit,withdraw,choice;
    balance=10000;
    do
    {
        printf("\n-----Menu Option------\n");
        printf("1.balance\n");
        printf("2.deposit\n");
        printf("3.withdraw\n");
        printf("5.Exit\n");
        printf("Enter Choice\n");
        scanf("%d",&choice);
        switch (choice)
        {
        case 1:
        printf("Your balance is %d",balance);
            break;
        case 2:
        printf("Enter Amount You want to deposit\n");
        scanf("%d",&deposit);
       balance+=deposit;
        printf("Your New Balance is %d",balance);
        break;
        case 3:
        printf("Enter Amount You want to withdraw\n");
        scanf("%d",&withdraw);
        if(withdraw<=balance){
            balance-=withdraw;
            printf("Your New Balance is %d",balance);
            break;
        } else{
            printf("Not enought funds");
        }
        break;
        case 4:
        printf("Your New Balance is %d",balance);
        break;
        case 5:
        printf("Exited successfully\n");
        return 0;
        default:
            break;
        }
    } while (choice!=5);
    
}