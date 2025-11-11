#include<stdio.h>
#include"header.h"
#include<stdlib.h>
void stud_rev(struct st *ptr)
{
	int c = count(ptr);
	struct st *temp = ptr;
	struct st **p = (struct st**)malloc(c*sizeof(struct st*));
	int i;
	for(i=0;i<c;i++)
	{
		p[i] = temp;
		temp = temp->next;
	}
	for (i=c-1;i>=0;i--)
	{
		printf("| %-3d | %-10s | %-7.2f |\n",p[i]->rollno, p[i]->name, p[i]->percentage);
    	}
	printf("record successfully reversed...\n");
}
