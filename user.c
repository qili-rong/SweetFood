#include <stdio.h>
#include "find.h"
#include "del.h"

void user()
{
	// 用户界面
	printf("尊贵的会员您好！\n");
	printf("感谢选择我们的甜品店！\n");
	printf("请问您需要什么服务：\n");
	printf("1.查看会员信息\n");
	printf("2.注销用户\n");

	while(1)
	{	
		printf(":>"); // 输入符
		int userchoose = 0;

		if(scanf("%d", &userchoose) != 1)
		{
			while(getchar() != '\n');
			userchoose = -1;
		}	

		switch(userchoose)
		{
			case 1:
				{
					find();
					break;
				}
			case 2:
				{
					del();
					break;
				}
			default:
				{
					printf("不好意思 输入错误，请重新输入！\n");
					break;
				}
		}
	}

	return;
}
