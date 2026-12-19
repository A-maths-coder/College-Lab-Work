# include<stdio.h>
int main(){
int a,b; 
printf("Enter 1st number : ");scanf("%d",&a);  // input for 1st number 
printf("Enter 2nd number : ");scanf("%d",&b);  // input for 2nd number
// NOTE  in programming in C , 1 means true , 0 means false
printf("%d is greater than %d : %d",a,b,a>b);
printf("%d is less than %d : %d",a,b,a<b);
printf("%d is greater than equal to %d : %d",a,b,a>=b);
printf("%d is less than equal to %d : %d",a,b,a<=b);
printf("%d is equal to %d : %d",a,b,a==b);
printf("%d is not equal to %d : %d",a,b,a!=b);
  return 0;
}
