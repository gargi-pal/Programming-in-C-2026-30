#include<stdio.h>
#include<math.h>
void main()
{
	int n;
	printf("Enter the number of values: ");
	scanf("%d", &n);
	float values[n], sum = 0.0;
	printf("Enter values : ");
	for (int i = 0; i < n; i++)
	{
		scanf("%f", &values[i]);
		sum = sum + values[i];
	}
	float mean = sum / n;
	float sum_squared_diff = 0.0;
	for (int i = 0; i < n; i++)
	{
		sum_squared_diff = sum_squared_diff + pow(values[i] - mean, 2);
	}
	float variance = sum_squared_diff / n;
	float deviation = sqrt(variance);
	printf("Mean = %.2f\n", mean);
	printf("Variance = %.2f\n", variance);
	printf("Deviation = %.2f\n", deviation);
}