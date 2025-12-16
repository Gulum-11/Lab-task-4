#include<stdio.h>
int main()
{
float monthly_usage;
int s;
printf("Enter your monthly water usage(liters): ");
scanf("%f",&monthly_usage);
printf("Enter the number of days water was
saved(ie. usage<80 liter/day): ");
scanf("%d",&s);
if(monthly_usage<2500&&s>10)
{ printf("Bonus: 300 PKR Discount"); }
else
{ printf("No Bonus"); }
return 0;}
