#include<stdio.h>
int main()
{
float monthly_usage,bill,daily_usage;
int s,m,n;
printf("Enter your daily water usage(liters): ");
scanf("%f",&daily_usage);
printf("Enter your monthly water usage(liters): ");
scanf("%f",&monthly_usage);
printf("\nEnter your category:\n\t1.Low Usage Household\n\t2.Average Household\n\t3.High Usage Household\n\t4.Excessive Usage Household\n\t");
scanf("%d",&n);
printf("\nEnter the number of your family members: ");
scanf("%d",&m);
printf("\nEnter the number of days water was saved(ie. usage<80 liter/day): ");
scanf("%d",&s);
if(daily_usage<=3000)
{ bill=500; }
else
{ bill=1000; }
if(monthly_usage>3000)
{ if(m>6)
{ printf("\nAllowed: Large Family Exception"); }
else
{ printf("\nFine Applied");
if(monthly_usage<=5000)
{ printf("\nFine = 200 PKR");
bill+=200; }
else if(monthly_usage>5000&&monthly_usage<=7000)
{ printf("\nFine = 500 PKR");
bill+=500; }
else
{ printf("\nFine = 1000 PKR + Water Supply Restricted");
bill+=1000; }}}
else
{ printf("\nNo Fine"); }
printf("\nCategory:");
switch(n) {
case 1:
{ printf("\tLow Usage Household");
break; }
case 2:
{ printf("\tAverage Usage Household");
break; }
case 3:
{ printf("\tHigh Usage Household");
break; }
case 4:
{ printf("\tExcessive Usage Household");
break; }
default:
{ printf("\tDefault Invalid Category Code"); }}
if(monthly_usage<2500&&s>10)
{ printf("\nBonus: 300 PKR Discount");
bill-=300; }
else
{printf("\nNo Bonus");}
printf("\nBill: %.2f",bill);
return 0; }
