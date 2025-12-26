//program to find the price of the mangoes given the price of dozen mangoes
#include<stdio.h>
int main()
{
	int a,b,c,d;
	printf("find the price of dozen mangoes");
	scanf("%d",&a);
	printf("enter the number of mangoes you need");
	scanf("%d",&d);
	b=a/12;
	c=b*d;
	printf("the price of number of asked mangoes is %d",c);
	return 0;
}