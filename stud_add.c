#include<stdio.h>
#include"header.h"
#include<stdlib.h>
int roll(struct st*);
void stud_add(struct st **ptr)
{
	char c;
	do
	{
	struct st *temp = (struct st*)malloc(sizeof(struct st));
	printf("Enter the Name and Percentage:\n");
	scanf("%s %f",temp->name,&temp->percentage);
	temp->rollno = roll(*ptr);
	if(*ptr==0 || temp->rollno < (*ptr)->rollno)
	{
		temp->next = *ptr;
		*ptr = temp;
	}
	else
	{
		struct st* last = *ptr;
		while(last->next != 0 && temp->rollno > last->next->rollno)
			last = last->next;
		temp->next = last->next;
		last->next = temp;
	}
	printf("do you add one more record(y/n):\n");
	scanf(" %c",&c);
	}while(c == 'y' || c == 'Y');
}
int roll(struct st *ptr)
{
	int r = 1,flag;
	while(1)
	{
	flag = 0;
	struct st *lst = ptr;
	while(lst != 0)
	{
		if(lst->rollno == r)
		{
			flag = 1;
			break;
		}
		lst = lst->next;
	}
	if(!flag)
	{
		return r;
	}
	r++;
	}
}

