#include<stdio.h>
int main()
{
int n;
printf("Enter your category:\n\t1.Low Usage
Household\n\t2.Average Household\n\t3.High Usage
Household\n\t4.Excessive Usage Household\n\t");
scanf("%d",&n);
switch(n) {
case 1:
{printf("\tLow Usage Household");
break;}
case 2:
{printf("\tAverage Usage Household");
break;}
case 3:
{ printf("\tHigh Usage Household");
break;}
case 4:
{ printf("\tExcessive Usage Household");
break; }
default:
{ printf("\tDefault Invalid Category Code"); }}
return 0; }
