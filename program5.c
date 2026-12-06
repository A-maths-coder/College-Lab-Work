#include<stdio.h>
int main(){
int a; float b; char c ;
printf("Enter a integer : "); scanf("%d",&a);
printf("Enter a float value : "); scanf("%f",&b);
printf("Enter a character  : "); scanf(" %c",&c);
printf("Integer : %d\n",a); printf("Float value : %f\n",b);
printf("Character : %c\n",c); printf("ASCII value of %c : %d",c,c);
    return 0;
}
