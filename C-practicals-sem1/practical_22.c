#include<stdio.h>
int main(){
int num, sum = 0 ;
printf("Enter a number : ");scanf("%d",&num);
for(int i=1;i<=num;i++) sum+=i;
printf("%d",sum);

/* another approach can be using formula " n*(n+1)/2 " which gives the sum of first n natural numbers */
    return 0;
}
