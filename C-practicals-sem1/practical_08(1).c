#include<stdio.h>
int main(){
int a, b, temp; 
printf("Enter the value of first number : ");scanf("%d",&a);
printf("Enter the value of second number : ");scanf("%d",&b);
temp=a ; a=b; b=temp;
printf("After swapping : first number = %d , second number = %d",a,b);
    return 0;
}
