#include<stdio.h>
#include"header.h"
#include<stdlib.h>
#include<string.h>
void stud_del(struct st **ptr, char c)
{

	if(c == 'r' || c == 'R')
	{
		int n;
		printf("Enter the roll no to delete:");
		scanf("%d",&n);
		struct st *temp1 = *ptr;
		struct st *prev1 = NULL;
		while(temp1!=0)
		{
			if(temp1->rollno == n)
			{
				if(temp1 == *ptr)
				   *ptr = temp1->next;
			else
				prev1->next = temp1->next;
				
			free(temp1);
			printf("Record with rollno- %d deleted",n);
			return;
			}
		prev1 = temp1;
		temp1 = temp1->next;
		}
		printf("rollno - %d not found",n);
	}
	else if( c == 'n' || c == 'N')
	{
		char s[20];
		int flag = 0;
		printf("Enter the name:");
		scanf("%s",s);
		struct st *temp2 = *ptr;
		while(temp2 != 0)
		{
			if(strcmp(temp2->name,s) == 0)
			{
				printf("Rollno : %d | Name : %s | Percentag: %.2f\n",temp2->rollno,temp2->name,temp2->percentage);
				flag = 1;
			}
			temp2 = temp2->next;
		}
		if(flag == 0)
		{
			printf("No records found with name: %s\n",s);
			return;
		}

			int r;
		printf("Enter the Rollno to delete from above list:");
		scanf("%d",&r);
		struct st *temp3 = *ptr;
		struct st *prev2 = NULL;
		while(temp3 != 0)
		{
			
			if(temp3->rollno == r && strcmp(temp3->name,s)==0)
			{
				if(temp3 == *ptr)
					*ptr = temp3->next;
				else
					prev2->next = temp3->next;
					
				free(temp3);
				return;
			}
			prev2 = temp3;
			temp3 = temp3->next;
		}
		
		printf("Rollno : %d with na,e %s not found\n",r,s);
	}
}
		

