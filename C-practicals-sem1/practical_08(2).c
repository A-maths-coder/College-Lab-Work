#include<stdio.h>
int main(){
int a, b; 
printf("Enter the value of first number : ");scanf("%d",&a);
printf("Enter the value of second number : ");scanf("%d",&b);
a=a+b; b= a-b; a=a-b; 
printf("After swapping : first number = %d , second number = %d",a,b);
    return 0;
}
