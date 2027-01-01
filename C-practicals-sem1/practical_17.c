#include<stdio.h>
int main(){
/*
For a year to be leap year : , 
1. it should be divisible by 4
 or
2. it hsould be divisible by 4 , and if it is divisible by 100 then it should alsobe divisible by 400
*/
int year;
printf("Enter a year : ");scanf("%d",&year);
if((year%4==0 && year%100!=0) || (year%400==0)) printf("%d is a leap year",year);
else printf("%d is not a leap year",year);
    return 0;
}
