#include<stdio.h>
#include"header.h"
#include<stdlib.h>
void stud_del_all(struct st **ptr)
{
	struct st *temp;
	while(*ptr != 0)
	{
		temp = *ptr;
		*ptr = (*ptr)->next;
		free(temp);
	}
	printf("All record deleted...\n");
}
