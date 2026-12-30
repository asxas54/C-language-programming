#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
int main()
{
	float p0 = 0.0;
	float r1 = 0.0036, r2 = 0.0225, r3 = 0.0198;
	float p1 = 0.0, p2 = 0.0, p3 = 0.0;
	printf("请输入本金：");
	scanf("%f",&p0);
	p1 = p0 * (1 + r1);
	p2 = p0 * (1 + r2);
	p3 = p0 * (1 + r3/2) * (1 + r3/2);
	printf("p1=%f  p2=%f  p3=%f", p1, p2, p3);
	return 0;
}