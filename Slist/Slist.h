#pragma once
#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
typedef int Datetype;

typedef struct Slist Slnode;

typedef struct Slist
{
	Datetype i;
	Slnode* next;
};

void SlbackSet(Slnode** pSl, Datetype x);

void SlPrint(Slnode* pSl);

void SlheadSet(Slnode** pSl, Datetype  x);

void SlPophead(Slnode**pSl);

Slnode* Slbuy(Datetype x);

void muse();

