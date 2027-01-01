#include<stdio.h>
int main(){
int a , b ; char op;
printf("Enter first number : ");scanf("%d",&a);
printf("Enter first number : ");scanf("%d",&b);
printf("Enter the operator(+,-,*,/) : ");scanf(" %c",&op);
switch(op){
    case '+' :
    printf("Sum : %d",a+b);break;
    case '-' :
    printf("Difference : %d",a-b); break;
    case '*':
    printf("Product : %d",a*b); break;
    case '/':
    if(b!=0) printf("Quotient : %.2f",(float)a/b);   // here "(float)a" converts "a" from int to float
    else printf("Division by zero is not possible");
    break;
    default :
    printf("You entered a invalid operator");
}
    return 0;
}
