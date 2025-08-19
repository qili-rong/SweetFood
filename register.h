#ifndef REGISTER_H
#define REGISTER_H

#include <stdio.h>
#include <stdlib.h>

// 性别枚举声明
enum sex
{
	male,
	female
};


// 会员信息结构体声明
struct huiyuan
{
	char kaid[12];
	char id[12];
	char phone[12];
	char names[15];
	enum sex sex1;
	char brth[20];
	float money;
	int del_state;  // 删除状态 0 为未删除，1 为已删除
};


struct huiyuan hy[100];


// 是否注册枚举声明
enum zhuce
{
	yes,
	no
};


// 函数声明
void reg();


#endif
