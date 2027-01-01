#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <math.h>
int main()
{
	double a = 0.0;
	double b = 0.0;
	double c = 0.0;
	double area = 0.0;
	double s = 0.0;
	scanf("%lf%lf%lf", &a, &b, &c);
	s = (a + b + c) / 2;
	area = sqrt(s * (s - a) * (s - b) * (s - c));
	printf("a=%lf b=%lf c=%lf\n", a, b, c);
	printf("area=%lf", area);
	return 0;
}