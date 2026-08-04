#include<stdio.h>

int main(){
   int score;
   int answer;
   score=0;
   
   printf("Q1.What is the capital of Rwanda?\n");
   printf("1.Kampala\n");
   printf("2.Kigali\n");
   printf("3.Nairobi\n");
   printf("Answer\n");
   scanf("%d",&answer);

   if(answer==2){
    printf("Correct\n");
    score++;
   } else{
    printf("Fail");
   }

   printf("Q2.What is the square root of 64.\n");
   printf("1) 30\n");
   printf("2) 8\n");
   printf("3) 25\n");
    printf("Answer\n");
   scanf("%d",&answer);
   if(answer==2){
    printf("Correct\n");
    score++;
   } else{
    printf("Fail\n");
   }

   printf("Q3.Who is The President Of Rwanda\n");
   printf("1.Museveni\n");
   printf("2.Tinubu\n");
   printf("3.Kagame\n");
    printf("Answer\n");
   scanf("%d",&answer);
   if(answer==3){
    printf("Correct\n");
    score++;
   } else{
    printf("Fail\n");
   }

   printf("Q4.Write EAC in Full\n");
   printf("1.Eastern America Community\n");
   printf("2.Eastern African Company\n");
   printf("3.East African Community\n");
    printf("Answer\n");
   scanf("%d",&answer);
   if(answer==3){
    printf("Correct\n");
    score++;
   } else{
    printf("Fail\n");
   }

   printf("Q5.What is The Capital City Of Uganda\n");
   printf("1.Kigali\n");
   printf("2.Kampala\n");
   printf("3.Dodoma\n");
    printf("Answer\n");
   scanf("%d",&answer);
   if (answer==2)
   {
    printf("Correct\n");
    score++;
   } else{
    printf("Fail");
   }
   
   printf("Total Marks is %d/5\n",score);
   
}