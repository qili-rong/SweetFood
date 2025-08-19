#ifndef DEL_H
#define DEL_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "register.h"



typedef enum
{
	A,  // 卡号后四位
	B   // 手机号后四位
} four;


typedef enum
{
	y,  // 确认注销
	n   // 不确认注销

}agree;


void del();

#endif
