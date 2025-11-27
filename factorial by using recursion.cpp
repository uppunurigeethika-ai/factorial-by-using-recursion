#include<stdio.h>
int fact(int);
int main()
{
	int n;
	printf("\n enter any +ve integer");
	scanf("%d",&n);
	printf("\n factorial is %d",fact(n));
	}
	int fact(int x)
	{
		if(x==1)
		return 1;
		else return x * fact(x-1);
			}
