#include "mod.h"


void mod()
{
	enum fff f0;
	char f[5];
	printf("请选择卡号（0）或手机号（1）后四位：\n");
	scanf("%d", (int*)&f0);

	system("clear");  // 清屏

	// 选择卡号
	if(f0 == C)
	{
		printf("请输入卡号后四位：\n");
		scanf("%4s", f);
		
		system("clear");  // 清屏

		FILE* fp = fopen("./information", "rb+");  // 打开文件

		int i = 0;
		while(i < 100)
		{
			struct huiyuan hm;
			char fka0[5];
			fread(&hm, sizeof(struct huiyuan), 1, fp);  // 查找用户信息
			strncpy(fka0, hm.kaid + 7, 4);
			fka0[4] = '\0';

			if(strcmp(f, fka0) == 0)  // 对比用户信息
			{
				// 对比相同时
				// 将用户信息读取出来
				fseek(fp, -1 * sizeof(struct huiyuan), SEEK_CUR);  // 将位置调整到当前用户
				struct huiyuan h;
				fread(&h, sizeof(struct huiyuan), 1, fp);  // 读取当前用户信息
				// 如果注销状态为已注销，则显示用户已注销
				if(h.del_state == 1) 
				{
					printf("用户已注销！\n");
					break;
				}
				// 如果未注销，将用户信息打印出来
				else
				{
				printf("存在该用户！\n");
				printf("此会员信息如下：\n卡ID：%s\n用户ID：%s\n手机号: %s\n姓名：%s\n生日：%s\n余额：%g\n", h.kaid, h.id, h.phone, h.names, h.brth, h.money);
				if(h.sex1 == 0) printf("性别：男\n");
				else printf("性别：女\n");
				}

				// 询问想修改会员的哪一项信息
				printf("请问想修改该用户的哪一项信息：\n");
				printf("1.手机号\n");
				printf("2.姓名\n");
				printf("3.余额\n");
				printf("4.会员卡状态\n");

				int choose;
				scanf("%d", &choose);  // 输入选项

				system("clear");  // 清屏

				// 选择修改手机号
				if(choose == 1)
				{
					printf("请输入新的手机号：\n");
					char xph[12];
					scanf("%s", xph);  // 输入新的手机号
				
					strcpy(h.phone, xph);
					fseek(fp, -1 * sizeof(struct huiyuan), SEEK_CUR);  // 将位置调回当前用户
					fwrite(&h, sizeof(struct huiyuan), 1, fp);  // 将此会员信息重新写入文件
					system("clear");  // 清屏

					printf("恭喜您修改成功！\n");

				}
				// 选择修改姓名
				else if(choose == 2)
				{	
					printf("请输入新的姓名：\n");
					char xname[15];
					scanf("%s", xname);  // 输入新的姓名

					for(int i = 0; i < 15; i++)
					{
						h.names[i] = xname[i];  // 将新的姓名写入用户信息
					}
					fseek(fp, -1 * sizeof(struct huiyuan), SEEK_CUR);  // 将位置调整到当前用户
					fwrite(&h, sizeof(struct huiyuan), 1, fp);  // 将修改后的会员信息写入文件
					system("clear");
					printf("恭喜您修改成功！\n");
				}
				// 选择修改余额
				else if(choose == 3)
				{	
					printf("请输入新的余额：\n");
					float xmoney;
					scanf("%f", &xmoney);  // 输入新的余额
					h.money = xmoney;  // 将新的余额写入用户信息
					fseek(fp, -1 * sizeof(struct huiyuan), SEEK_CUR);  // 将位置调整到当前用户
					fwrite(&h, sizeof(struct huiyuan), 1, fp);  // 将修改后的会员信息写入文件
					
					system("clear");
					printf("恭喜您修改成功！\n");
				}
				// 选择修改会员状态
				else if(choose == 4)
				{	
					printf("请输入新的会员状态：（0 为未注销 1 为已注销）\n");
					int state;
					scanf("%d", &state);  // 输入新的状态
					h.del_state = state;  // 将新的状态写入用户信息
					fseek(fp, -1 * sizeof(struct huiyuan), SEEK_CUR);  // 将位置调整到当前用户
					fwrite(&h, sizeof(struct huiyuan), 1, fp);  // 将修改后的会员信息写入文件
					
					system("clear");
					printf("恭喜您修改成功！\n");
				}

				fclose(fp);  // 关闭文件
				return;
			}
		}
		if(i == 100)
		{

			system("clear");
			printf("不存在该用户！\n");  // 到最后对比不相同
			fclose(fp);  // 关闭文件
			return;
		}
	}
	// 选择手机号
	else if(f0 == D)
	{
		printf("请输入手机号后四位：\n");
		scanf("%4s", f);
		
		system("clear");
		FILE* fp = fopen("./information", "rb");  // 打开文件

		int i = 0;
		while(i < 100)
		{
			struct huiyuan hm;
			char fph0[5];
			fread(&hm, sizeof(struct huiyuan), 1, fp);  // 查找用户信息
			strncpy(fph0, hm.kaid + 7, 4);
			fph0[4] = '\0';

			if(strcmp(f, fph0) == 0)  // 对比用户信息
			{
				// 对比相同时
				// 将用户信息读取出来
				fseek(fp, -1 * sizeof(struct huiyuan), SEEK_CUR);  // 将位置调整到当前用户
				struct huiyuan h;
				fread(&h, sizeof(struct huiyuan), 1, fp);  // 读取当前用户信息
				// 如果注销状态为已注销，则显示用户已注销
				if(h.del_state == 1) 
				{
					printf("用户已注销！\n");
					break;
				}
				// 如果未注销，将用户信息打印出来
				else
				{
				printf("存在该用户！\n");
				printf("此会员信息如下：\n卡ID：%s\n用户ID：%s\n手机号: %s\n姓名：%s\n生日：%s\n余额：%g\n", h.kaid, h.id, h.phone, h.names, h.brth, h.money);
				if(h.sex1 == 0) printf("性别：男\n");
				else printf("性别：女\n");
				}

				// 询问想修改会员的哪一项信息
				printf("请问想修改该用户的哪一项信息：\n");
				printf("1.手机号\n");
				printf("2.姓名\n");
				printf("3.余额\n");
				printf("4.会员卡状态\n");

				int choose;
				scanf("%d", &choose);  // 输入选项

				system("clear");

				// 选择修改手机号
				if(choose == 1)
				{
					printf("请输入新的手机号：\n");
					char xph[12];
					scanf("%s", xph);  // 输入新的手机号

					for(int i = 0; i < 12; i++)
					{
						h.phone[i] = xph[i];  // 将新的手机号写入用户信息
					}
					fseek(fp, -1 * sizeof(struct huiyuan), SEEK_CUR);  // 将位置调回当前用户
					fwrite(&h, sizeof(struct huiyuan), 1, fp);  // 将此会员信息重新写入文件
					
					system("clear");
					printf("恭喜您修改成功！\n");
				}
				// 选择修改姓名
				else if(choose == 2)
				{	
					printf("请输入新的姓名：\n");
					char xname[15];
					scanf("%s", xname);  // 输入新的姓名

					for(int i = 0; i < 15; i++)
					{
						h.names[i] = xname[i];  // 将新的姓名写入用户信息
					}
					fseek(fp, -1 * sizeof(struct huiyuan), SEEK_CUR);  // 将位置调整到当前用户
					fwrite(&h, sizeof(struct huiyuan), 1, fp);  // 将修改后的会员信息写入文件
					
					system("clear");
					printf("恭喜您修改成功！\n");
				}
				// 选择修改余额
				else if(choose == 3)
				{	
					printf("请输入新的余额：\n");
					float xmoney;
					scanf("%f", &xmoney);  // 输入新的余额
					h.money = xmoney;  // 将新的余额写入用户信息
					fseek(fp, -1 * sizeof(struct huiyuan), SEEK_CUR);  // 将位置调整到当前用户
					fwrite(&h, sizeof(struct huiyuan), 1, fp);  // 将修改后的会员信息写入文件
					
					system("clear");
					printf("恭喜您修改成功！\n");
				}
				// 选择修改会员状态
				else if(choose == 4)
				{	
					printf("请输入新的会员状态：（0 为未注销 1 为已注销）\n");
					int state;
					scanf("%d", &state);  // 输入新的状态
					h.del_state = state;  // 将新的状态写入用户信息
					fseek(fp, -1 * sizeof(struct huiyuan), SEEK_CUR);  // 将位置调整到当前用户
					fwrite(&h, sizeof(struct huiyuan), 1, fp);  // 将修改后的会员信息写入文件
					
					system("clear");
					printf("恭喜您修改成功！\n");
				}

				fclose(fp);  // 关闭文件
				return;
			}
		}
		if(i == 100)
		{

			system("clear");
			printf("不存在该用户！\n");  // 到最后对比不相同
			fclose(fp);  // 关闭文件
			return;
		}
	}
}
