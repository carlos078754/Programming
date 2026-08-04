#include<stdio.h>
#include<stdlib.h>

int main(){
    int secret;
    int choice;
    secret=(rand()%10+1);
    printf("Enter Choice\n");
    scanf("%d",&choice);

    if(choice>secret){
        printf("Too High\n");
    } else if (choice<secret)
    {
        printf("Too Low\n");
    } else{
        printf("Correct\n");
    }
    
}