#include<stdio.h>
int main(){
float F ;
printf("Enter the temperature in Fahrenheit : ");scanf("%f",&F);
printf("Temperature in Celsius is : %.2f C", (F-32)*5/9);    // formula for conversion is F = (9/5) *C + 32 , where C is temperature in celsius and F is in fahrenheit 
    return 0;
}
