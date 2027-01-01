#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
int main()
{
	float f1 = 3.14;//报警告 3.14默认为double类型 此时会截断
	float f2= 3.14f;//此时不是double类型而是float类型
	printf("%f\n", f1);
	return 0;
}