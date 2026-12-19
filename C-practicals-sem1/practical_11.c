#include<stdio.h>
int main(){
  int a ; 
  printf("Enter a number : "); 
  scanf("%d",&a);     // input for number 
  if(a%2==0)                // checking divisibility by zero
    printf("%d is even",a);  
  else 
    printf("%d is odd",a);
  return 0; 
}
