#include "register.h"


// 注册用户函数
void reg()
{

	struct huiyuan* p = hy;  // 结构体指针 p

	// 临时变量（用来存放输入的信息）
	char kaidd[12];
	char idd[12];
	char phonee[12];
	char s[15];
	enum sex xb;
	char brthh[20];

	// 卡ID输入
	printf("请输入11 位卡号：\n");
	fscanf(stdin, "%11s", kaidd);
	// 用户ID输入
	printf("请输入用户ID:\n");
	fscanf(stdin, "%s", idd);
	// 手机号输入
	printf("请输入手机号：\n");
	fscanf(stdin, "%11s", phonee);
	// 姓名输入
	printf("请输入姓名：\n");
	fscanf(stdin, "%s", s);
	// 性别输入
	printf("请输入性别：（0 为男性，1 为女性）\n");
	fscanf(stdin, "%d", (int*)&xb);
	// 生日输入
	printf("请输入生日（生日当天所有商品八折）：\n");
	fscanf(stdin, "%s", brthh);

	printf("是否确认注册？是（0）否（1）\n");
	enum zhuce z;  // 是否确认注册的枚举类型变量
	fscanf(stdin, "%d", (int*)&z);

	if(z == yes)  // 确认注册时
	{
		for(int i = 0; i < 12; i++)  // 卡号
		{
			p->kaid[i] = kaidd[i];
		}
		for(int i = 0; i < 12; i++)  // 用户ID
		{
			p->id[i] = idd[i]; 
		}
		for(int i = 0; i < 12; i++)  // 手机号
		{
			p->phone[i] = phonee[i]; 
		}
		for(int i = 0; i < 15; i++)  // 姓名
		{
			p->names[i] = s[i];
		}

		p->sex1 = xb;  // 性别

		for(int i = 0; i < 20; i++)  // 生日
		{
			p->brth[i] = brthh[i];
		}
		p->money = 0;  // 余额归零
		p->del_state = 0;  // 默认为为注销状态
		
		system("clear");  // 清屏

		printf("恭喜您，注册成功！\n");

		FILE* fp = fopen("./information", "a+");  // 打开文件
		fwrite(p, sizeof(struct huiyuan), 1, fp);  // 将用户信息写入文件
		fclose(fp);  // 关闭文件
	}

	else  // 不确认注册时
	{
		system("clear");  //清屏

		printf("注册失败\n");
	}

	
	return;

}
