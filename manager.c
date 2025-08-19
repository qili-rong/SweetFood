#include "manager.h"
#include "register.h"
#include "del.h"
#include "find.h"
#include "mod.h"


void manager()
{
	printf("工作辛苦啦！\n");
	printf("请问需要什么操作：\n");
	printf("1.注册会员\n");
	printf("2.注销会员\n");
	printf("3.修改会员信息\n");
	printf("4.查看会员信息\n");
	printf("按其他键退出...\n\n");

	int n = 0;
	
	while(1)
	{
		printf(":>");

		if(scanf("%d", &n) != 1)
		{
			while(getchar() != '\n');

			n = 0;
		}

		switch(n)
		{
			case 1:
				{
					printf("正在注册会员！\n");
					reg();
					getchar();
					printf("1.注册会员\n");
					printf("2.注销会员\n");
					printf("3.修改会员信息\n");
					printf("4.查看会员信息\n");
					printf("按其他键退出...\n");
					break;
				}
			case 2:
				{
					printf("正在注销会员！\n");
					del();
					getchar();
					printf("1.注册会员\n");
					printf("2.注销会员\n");
					printf("3.修改会员信息\n");
					printf("4.查看会员信息\n");
					printf("按其他键退出...\n");

					break;
				}
			case 3:
				{
					printf("正在修改会员信息！\n");
					mod();
					getchar();
					printf("1.注册会员\n");
					printf("2.注销会员\n");
					printf("3.修改会员信息\n");
					printf("4.查看会员信息\n");
					printf("按其他键退出...\n");
					break;
				}
			case 4:
				{
					printf("正在查找会员信息！\n");
					find();
					getchar();
					printf("1.注册会员\n");
					printf("2.注销会员\n");
					printf("3.修改会员信息\n");
					printf("4.查看会员信息\n");
					printf("按其他键退出...\n");

					break;
				}
			default:
				{
					return;
				}
		}
	}

	return;
}
