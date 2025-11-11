#include<stdio.h>
#include"header.h"
int count(struct st *ptr)
{
	int c=0;
	while(ptr != 0)
	{
		ptr = ptr->next;
		c++;
	}
	return c;
}
