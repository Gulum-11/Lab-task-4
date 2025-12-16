#include<stdio.h>
int main()
{
float monthly_usage;
printf("Enter your monthly water usage(liters): ");
scanf("%f",&monthly_usage);
if(monthly_usage<=3000)
{printf("No Fine"); }
else if(monthly_usage>3000&&monthly_usage<=5000)
{ printf("Fine = 200 PKR"); }
else if(monthly_usage>5000&&monthly_usage<=7000)
{ printf("Fine = 500 PKR"); }
else
{ printf("Fine = 1000 PKR + Water Supply Restricted"); }
return 0; }
