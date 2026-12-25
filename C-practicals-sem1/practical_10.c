#include<stdio.h>
int main(){
long long num ;    // here i used long long instead of int bcz it can store a much larger number than standard int range 
printf("Enter a number : ");scanf("%lld",&num);
printf("Square of %lld is : %lld\n",num,num*num);
printf("Cube of %lld is : %lld",num,num*num*num);
    return 0;
}
