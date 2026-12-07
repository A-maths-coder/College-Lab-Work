#include<stdio.h>
#include<math.h>

int main(){
// Currency used here is indian rupees(₹ OR Rs)
float p, r, t;
printf("Enter the principal amount : ");scanf("%f",&p);
printf("Enter the rate of interest in percentage(%) only number : ");scanf("%f",&r);
printf("Enter the time in years : ");scanf("%f",&t);
printf("The Simple interest is = ₹%.2f\n",p*r*t/100);
printf("The Compound interest is = ₹%.2f\n",p*(pow(1+r/100,t)) -p);
    return 0;
}
