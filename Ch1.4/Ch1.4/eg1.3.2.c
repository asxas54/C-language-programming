#include <stdio.h>//预处理指令

//全局变量 - 全局声明
int g_val = 2000;
int main() 
{
	//求两个数的较大值--函数实现
	int num1 = 0;
	int num2 = 0;
	int max = 0;
	//声明函数
	int Max(int x, int y);
	//scanf_s 不是C语言本身提供的函数，是VS编译器提供的一个函数
	//scanf 是C语言本身提供的一个库函数 可采用_CRT_SECURE_NO_WARNINGS
	scanf_s("%d%d",&num1,&num2);
	max = Max(num1,num2);//函数调用
	printf("Max is %d",max);
	
	return 0; 
}

//函数首部：函数返回类型 函数名 （函数参数类型 函数参数名）
int Max(int a, int b)
//函数体：声明部分 执行部分
{
	if (a > b)
		return a;
	else
		return b;
}