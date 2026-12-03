#include<stdio.h>
void area_peri(float, float*, float*);
int main() 
{
	float r, area, peri;
	scanf("%f", &r);
	area_peri(r, &area, &peri);
	printf("%.2f\n", area);
	printf("%.2f\n", peri);
	return 0;
}
void area_peri(float r, float* area, float* peri) 
{
	float pi = 3.14;
	*area = pi * r * r;
	*peri = 2 * pi * r;
}