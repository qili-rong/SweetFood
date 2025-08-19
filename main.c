#include <stdio.h>
#include "manager.h"
#include "user.h"



int main()
{
	// 登录界面
	printf("欢迎光临甜品店！\n");
	printf("1.管理员登录\n");
	printf("2.会员登录\n");
	
	// 选择会员/管理员登陆
	int n = 0;

	while(1)
	{
		printf("\n:>");

		// 如果输入其他字符如何处理
		
		if(scanf("%d", &n) != 1)
		{
			while(getchar() != '\n');

			n = -1;
		}

		// 输入正确字符处理
		switch(n)
		{
			case 1:
				{
					char zh[7] = "123456", mima[7] = "tpd666";
					printf("请输入账号：\n");
					scanf("%s", zh);
					printf("请输入六位数密码：\n");
					scanf("%6s", mima);
					if(strcmp(zh, "123456") == 0 && strcmp(mima, "tpd666") == 0)
					{
						printf("进入管理员模式\n");	
						manager();
						getchar();
						printf("欢迎光临甜品店！\n");
						printf("1.管理员登录\n");
						printf("2.会员登录\n");
						printf("按其他键退出...\n");
						break;
					}
					else
					{
						printf("账号或密码输入错误！\n");
						return 0;
					}
				}
			case 2:
				{	
					user();
					printf("欢迎光临甜品店！\n");
					printf("1.管理员登录\n");
					printf("2.会员登录\n");
					printf("按其他键退出...\n");
					break;
				}
			default:
				{
					return 0;
				}

		}

	}

	return 0;
}
