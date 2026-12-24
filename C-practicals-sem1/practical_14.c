#include<stdio.h>
int main(){
int a ,b ;
printf("Enter a number : ");scanf("%d",&a);   // input for first number 
printf("Enter a number : ");scanf("%d",&b);   // input for second number 
// Note in prog in C 0 means false and 1 means true 
printf("(%d >50) and (%d<100) : %d\n",a,b, a>50 && b<100);
printf("(%d >50) or (%d<100) : %d\n",a,b, a>50 || b<100);
printf("not of (%d>50) : %d\n",a,!(a>50));
printf("not of (%d<100) : %d",a,!(b<100));
  return 0;
}
