#include<stdio.h>
int main(){
int age ; printf("Enter a number : ");
  scanf("%d",&age);     // input for age
  if(age>=18)                  // in India eligiblity age for voting is 18 
    printf("You are eligible to vote");    
  else if(age<0)
    printf("Age can not be negative");
  else
    printf("You are not eligible to vote ");
  return 0;
}
