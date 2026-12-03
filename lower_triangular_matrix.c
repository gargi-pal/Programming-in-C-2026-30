#include<stdio.h>
int main()
{
	int r,c;
	printf("Enter no of rows, columns: ");
	scanf("%d %d",&r,&c);
	int arr[r][c];
	printf("Enter elements of matrix:\n");
	int lower= 1;
	for(int i = 0; i < r; i++)
	{
		for(int j = 0; j < c; j++)
		{
			scanf("%d",&arr[i][j]);
			if(j > i && arr[i][j] != 0)
			{
				lower = 0;
			}
		}
	}
	if (r != c)
	{
		printf("Matrix must be square matrix\n");
	}
	else if(lower)
	{
		printf("Lower triangular matrix\n");
	}
	else
	{
		printf("Not a lower triangular matrix\n");
	}
}