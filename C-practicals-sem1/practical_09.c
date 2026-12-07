#include<stdio.h>
int main(){
float F ;
printf("Enter the temperature in Fahrenheit : ");scanf("%f",&F);
printf("Temperature in Celsius is : %.2f C", (F-32)*5/9);    
    return 0;
}
