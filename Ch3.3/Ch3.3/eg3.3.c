#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
//给定一个大写字母转换为小写字母输出 给定一个小写字母转换为大写字母输出 其他字符原样输出
int main()
{
	char ch = 0;
	scanf("%c", &ch);
	if (ch >= 65 && ch <= 90)
	{
		ch = ch + 32;
		printf("%c",ch);
	}
	else if (ch >= 'a' && ch <= 'z')
	{
		ch = ch - 32;
		printf("%c", ch);
	}
	else
	{
		printf("%c", ch);
	}
	return 0;
}