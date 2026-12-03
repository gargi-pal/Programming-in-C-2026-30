#include <stdio.h>
#include <math.h>
// Function to check if a number is prime
int is_prime(int n) 
{
	if (n <= 1)
	{
		return 0;
	}
	for (int i = 2; i * i <= n; i++)
	{
		if(n % i == 0)
		{
			return 0;
		}
	}
	return 1;
}
// Function to check if a number is an Armstrong number
int is_armstrong(int n) 
{
	if (n <= 1)
	{
		return 0;
	}
	int digits = (int)log10(n) + 1;
	int original_num = n;
	int sum = 0;
	while (n > 0)
	{
		int digit = n % 10;
		sum = sum + (int) pow(digit, digits);
		n = n / 10;
	}
	if (sum == original_num)
	{
		return 1;
	}
	else
	{
		return 0;
	}
}
int main() {
	int n;
	scanf("%d", &n);
	// Check if the number is prime
	if (is_prime(n))
		printf("%d is prime\n", n);
	else
		printf("%d is not prime\n", n);
	
	// Check if the number is an Armstrong number
	if (is_armstrong(n))
		printf("%d is Armstrong\n", n);
	else
		printf("%d is not Armstrong\n", n);
	
	return 0;
}