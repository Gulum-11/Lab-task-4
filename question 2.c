#include<stdio.h>
int main()
{
float monthly_usage;
printf("Enter your monthly water usage(liters): ");
scanf("%f",&monthly_usage);
if(monthly_usage<=3000)
{ printf("Bill = 500 PKR"); }
else { printf("Bill = 1000 PKR"); }
return 0; }
