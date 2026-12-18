#include<stdio.h>
int main(){
int side, l , b;
printf("Enter the length of rectangle : ");scanf("%d",&l);       // input for length
printf("Enter the breadth of rectangle  : ");scanf("%d",&b);      // input for breadth
printf("Enter the side of square : ");scanf("%d",&side);          // input for length of square side 
printf("Perimeter of rectangle : %d\n",2*(l+b));                 
printf("Area of rectangle : %d\n",l*b);
printf("Perimeter of square : %d\n",4*side);
printf("Area of square : %d",side*side);    
    return 0;
}
