#include<stdio.h>
int main()
{
	int kilogram,cash,cost,change;
	const int PRICE=4500;
	printf("ENTER NUMBER OF KILOGRAMS:");
	scanf("%d", &kilogram);
	printf("ENTER CASH PAID: ");
	scanf("%d", &cash);
	cost=kilogram*PRICE;
	change=cash-cost;
	printf("COST: %d",cost);
	printf("\nCHANGE: %d",change);
	return 0;
}
