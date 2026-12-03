#include<stdio.h>
void main()
{
	int n, positive = 0, negative = 0;
	scanf("%d", &n);
	for (int i = 0; i < n; i++)
	{
		int element;
		scanf("%d", &element);
		if (element > 0)
		{
			positive = positive + element;
		}
		else if (element < 0)
		{
			negative = negative + element;
		}
	}
	printf("%d\n", positive);
	printf("%d\n", negative);
}