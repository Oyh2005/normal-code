#pragma once
#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <assert.h>
#include <stdbool.h>
#include <windows.h>
#include <time.h>
typedef struct  //日期
{
	int year;
	int month;
	int day;
}Date;

typedef struct
{
	char name[20];
	Date time;
	float meney;
	float in;  //收入
	float out;	//支出
}HOME;
HOME* test1();
