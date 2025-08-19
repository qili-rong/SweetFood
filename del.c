#include "del.h"


// 注销用户函数
void del()
{
	// 选择输入手机号后四位还是卡号后四位
	printf("请输入会员的卡号后四位（0）或手机号后四位（1）\n");

	four f;
	char k[5], p[5];

	scanf("%d", (int*)&f);

	if(f == A)
	{
		// 输入卡号后四位
		printf("请输入卡号后四位：\n");
		scanf("%4s", k);

		struct huiyuan hy0;

		FILE* fp = fopen("./information", "rb+");  // 追加写加读权限打开会员信息文件
		if(fp == NULL)  // 判断是否成功打开
		{
			printf("文件打开失败！\n");
			return;
		}

		int i = 0;

		while(i < 100)  // 找出与输入卡号后四位相同的卡号后四位对应的用户
		{
			if(fread(&hy0, sizeof(struct huiyuan), 1, fp) == 1)
			{
				char fka[5] = {0};
				strncpy(fka, hy0.kaid + 7, 4);
				fka[4] = '\0';

				if(strcmp(k, fka) == 0)
				{
					system("clear"); // 清屏
					printf("存在该用户！\n");
					break;
				}
			}
			i++;
		}

		if(i == 100)   // 循环结束之后并没有找到卡号后四位相同的用户
		{
			system("clear");
			printf("未找到该用户\n");
			fclose(fp);
			return;
		}



		printf("是否确定注销该用户？是（0）否（1）\n");  // 找到用户之后是否确认注销
		
		agree a;  // 枚举类型变量，用来存放是否注销的信息，y 代表确认，n 代表不确认
		scanf("%d", (int*)&a);

		if(a == y)  // 确认注销时
		{

			// 将位置调整到此会员信息存放的位置
			if(fseek(fp, -1 * sizeof(struct huiyuan), SEEK_CUR) != 0)
		      	{
			      	printf("定位失败！\n");
			      	return;
		      	}

			hy0.del_state = 1;  // 将此会员的状态改为已注销

			fwrite(&hy0, sizeof(struct huiyuan), 1, fp);  // 将注销后的会员信息写入文件
			system("clear");  // 清屏			

			printf("注销成功\n");  // 注销成功

			fclose(fp);  // 关闭文件
		}
		else if(a == n)  // 不确认注销时
		{
			system("clear");  // 清屏

			printf("注销不成功\n");  // 注销不成功

			fclose(fp);  // 关闭文件
		}

	}
	else if(f == B)
	{
		// 输入手机号后四位
		printf("请输入手机号后四位：\n");
		scanf("%4s", p);
		
		FILE* fp = fopen("./information", "rb+");  // 追加写加读权限打开会员信息文件
		if(fp == NULL)  // 判断是否成功打开
		{
			printf("打开文件失败！\n");
			return;
		}

		int i = 0;

		struct huiyuan hy0;
		while(i < 100)  // 找出与输入手机号后四位相同的手机号后四位对应的用户
		{
			if((fread(&hy0, sizeof(struct huiyuan), 1, fp)) == 1)
			{
				char fph[5] = {0};
				strncpy(fph, (hy0.phone + 7), 4);
				fph[4] = '\0';

				if(strcmp(p, fph) == 0)
				{
					system("clear");
					printf("存在该用户！\n");
					break;
				}
			}
			i++;
		}

		if(i == 100)   // 循环结束之后并没有找到手机号后四位相同的用户
		{
			system("clear");
			printf("未找到该用户\n");
			fclose(fp);
			return;
		}

		printf("是否确定注销该用户？是（0）否（1）\n");  // 找到用户之后是否确认注销
		
		agree a1;  // 枚举类型变量，用来存放是否注销的信息，y 代表确认，n 代表不确认
		scanf("%d", (int*)&a1);

		if(a1 == y)  // 确认注销时
		{

			// 将位置调整到此会员信息存放的位置
			if(fseek(fp, -1 * sizeof(struct huiyuan), SEEK_CUR) != 0)
			{
				printf("调整位置失败！\n");
				return;
			}

			hy0.del_state = 1;  // 将此会员的所有数据都清空
			fwrite(&hy0, sizeof(struct huiyuan), 1, fp);  // 将注销后的会员信息写入文件
			system("clear");  // 清屏

			printf("注销成功\n");  // 注销成功

			fclose(fp);  // 关闭文件

		}
		else if(a1 == n)  // 不确认注销时
		{
			system("clear");  // 清屏
			printf("注销不成功\n");  // 注销不成功

			fclose(fp);  // 关闭文件
		}

	}
}
