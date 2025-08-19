#include "find.h"


void find()
{
	// 选择按卡号或手机号查找用户
	printf("请输入您的卡号后四位（0）或者手机号后四位（1）：\n");
	ffour f1;  // 定义选择结果的枚举
	char fka[5], fph[5];  // 定义手机号或卡号后四位变量

	scanf("%d", (int*)&f1);  // 输入查找类型

	system("clear");  // 清屏

	// 选择卡号查找
	if(f1 == a)
	{
		printf("请输入卡号后四位：\n");
		scanf("%4s", fka);  // 输入卡号后四位

		system("clear");  // 清屏
		FILE* fp = fopen("./information", "rb");  // 以只读方式打开会员信息文件
		
		// 打开文件失败
		if(fp == NULL)
		{
			printf("打开文件失败！\n");
			return;
		}

		struct huiyuan hy0;
		int i = 0;  // 定义循环次数变量
		while(i < 100)
		{
			// 读取数据
			if(fread(&hy0, sizeof(struct huiyuan), 1, fp) == 1)
			{
				// 将后四位数字拷贝出来
				char fka1[5] = {0};
				strncpy(fka1, (hy0.kaid + 7), 4);	
				fka1[4] = '\0';

				// 将拷贝出来的后四位数字与输入的四位数字作比较
				if(strcmp(fka, fka1) == 0)
				{	
					// 对比相同时
					if(hy0.del_state == 0)  // 用户状态为未注销
					{
						printf("存在该用户！\n");

						// 将用户信息打印出来
						fseek(fp, -1 * sizeof(struct huiyuan), SEEK_CUR);

						struct huiyuan hy1;

						fread(&hy1, sizeof(struct huiyuan), 1, fp);

						printf("会员信息为：\n卡号：%s\n用户ID：%s\n手机号：%s\n姓名：%s\n生日：%s\n余额：%g\n", hy1.kaid, hy1.id, hy1.phone, hy1.names, hy1.brth, hy1.money);

						if(hy0.sex1 == male) printf("性别：男\n");
						else printf("性别：女\n");

						fclose(fp);  // 关闭文件
						break;
					}
					else
					{
						printf("用户已注销！\n");
						break;
					}

				}
			}

			i++; // 循环次数 +1	
		}

		// 未找到用户
		if(i == 100)
		{
			printf("不存在该用户！\n");
			fclose(fp);  // 关闭文件
			return;
		}

	}
	// 选择手机号查找
	 if(f1 == b)
	{
		printf("请输入手机号后四位：\n");
		scanf("%4s", fph);  // 输入手机号后四位

		system("clear");  // 清屏
		FILE* fp = fopen("./information", "rb");  // 以只读方式打开会员信息文件
		
		// 打开文件失败
		if(fp == NULL)
		{
			printf("打开文件失败！\n");
			return;
		}

		struct huiyuan hy0;
		int i = 0;  // 定义循环次数变量
		while(i < 100)
		{
			// 读取数据
			if(fread(&hy0, sizeof(struct huiyuan), 1, fp) == 1)
			{
				// 将后四位数字拷贝出来
				char fph1[5] = {0};
				strncpy(fph1, (hy0.phone + 7), 4);	
				fph1[4] = '\0';

				// 将拷贝出来的后四位数字与输入的四位数字作比较
				if(strcmp(fph, fph1) == 0)
				{
					// 对比相同时
					if(hy0.del_state == 0)
					{
						printf("存在该用户！\n");

						// 将用户信息打印出来
						fseek(fp, -1 * sizeof(struct huiyuan), SEEK_CUR);

						struct huiyuan hy1;

						fread(&hy1, sizeof(struct huiyuan), 1, fp);

						printf("会员信息为：\n卡号：%s\n用户ID：%s\n手机号：%s\n姓名：%s\n生日：%s\n余额：%g\n", hy1.kaid, hy1.id, hy1.phone, hy1.names, hy1.brth, hy1.money);

						if(hy0.sex1 == male) printf("性别：男\n");
						else printf("性别：女\n");
				
						fclose(fp);  // 关闭文件

						break;
					}
					else
					{
						printf("用户已注销！\n");
						break;
					}
				}
			}

			i++; // 循环次数 +1	
		}

		// 未找到用户
		if(i == 100)
		{

			printf("不存在该用户！\n");
			fclose(fp);  // 关闭文件
			return;
		}

	}
	
}
