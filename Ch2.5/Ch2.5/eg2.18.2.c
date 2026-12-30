#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
//判断n是否为素数
int main()
{
	int n = 0;
	int i = 0;
	scanf("%d",&n);
	for (i=2;i<n;i++)
	{
		if (n%i==0)
		{
			break;
		}
	}
	//情况1:i < n（被 break 打断）→ 找到了因子
	//情况2：没找到因子
	if (i<n)
		printf("%d不是素数",n);
	else
		printf("%d是素数", n);
	return 0;
}