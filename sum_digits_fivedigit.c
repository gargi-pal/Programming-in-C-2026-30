#include<stdio.h>
int main()
{
	int n, s=0, r;
	scanf("%d", &n);
	if (n>=10000 && n<=99999)
	{
		while (n!=0)
		{
			r=n%10;
			s=s+r;
			n=n/10;
		}
		printf("%d", s);
	}
	else
		printf("Invalid input");
	return 0;
}