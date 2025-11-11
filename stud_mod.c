#include<stdio.h>
#include"header.h"
#include<string.h>

void stud_mod(struct st *ptr)
{
	char op;
	printf("|----------------------------------------------|\n");
	printf("|Enter which record to search for modification |\n");
	printf("|R/r : to search a rollno                      |\n");
	printf("|N/n : to search a name                        |\n");
	printf("|P/p : percentage based                        |\n");
	printf("|----------------------------------------------|\n");

	scanf(" %c",&op);

	if(op == 'R' || op == 'r')
	{
		int roll;
		printf("Enter the rollno:");
		scanf("%d",&roll);
		struct st *temp = ptr;
		int flag = 0;
		while(temp != 0)
		{
			if(temp->rollno == roll)
			{
				flag = 1;
				int n;
				printf("Modification 1)name 2)percentage\n");
				scanf("%d",&n);
				if(n == 1)
				{
					char name_m1[20];
					printf("Enter the name:\n");
					scanf("%s",name_m1);
					strcpy(temp->name,name_m1);
				}
				else if (n == 2)
				{
					float per_m1;
					printf("Enter the percentage\n");
					scanf("%f",&per_m1);
					temp->percentage = per_m1;
				}
				printf("Record modified succesfully\n");
				break;
			}
			temp = temp->next;
		}
		if(!flag)
			printf("No record found with rollno %d\n",roll);
	}
	else if(op == 'n' || op == 'N')
	{
		char name[20];
		printf("Enter the name\n");
		scanf("%s",name);
		struct st *temp1 = ptr;
		int flag2 = 0;
		while(temp1 != 0)
		{
			if(strcmp(temp1->name,name)==0)
			{
				printf("Rollno: %d | Name: %s | Percentage: %.2f\n",temp1->rollno,temp1->name,temp1->percentage);
				flag2 = 1;
			}
			temp1 = temp1->next;
		}
		if(!flag2)
		{
			printf("No record found with this name %s\n",name);
			return;
		}
				int roll_select;
				printf("Enter the rollno to modify:");
				scanf("%d",&roll_select);
				temp1 = ptr;
				while(temp1 != 0)
				{
					if(temp1->rollno == roll_select)
					{
						int n1;
						printf("Modification 1)name 2)percentage\n");
						scanf("%d",&n1);
				if(n1 == 1)
				{
					char name_m2[20];
					printf("Enter the name:\n");
					scanf("%s",name_m2);
					strcpy(temp1->name,name_m2);
				}
				else if (n1 == 2)
				{
					float per_m2;
					printf("Enter the percentage\n");
					scanf("%f",&per_m2);
					temp1->percentage = per_m2;
				}
				printf("Record modified successfully\n");
				return;
			}
			temp1 = temp1->next;
		}
				printf("Invalid rollno selection\n");
	}
	else if(op == 'p' || op == 'P')
	{

		float f;
		printf("Enter the percentage\n");
		scanf("%f",&f);
		struct st *temp2 = ptr;
		int flag3 = 0;
		while(temp2 != 0)
		{
			if(temp2->percentage == f)
			{
				printf("Rollno : %d | Name : %s | Percentage : %.2f\n",temp2->rollno,temp2->name,temp2->percentage);
				flag3 = 1;
			}
			temp2 = temp2->next;
		}
		if(!flag3)
		{
			printf("No record found with percentage %.2f\n",f);
			return;
		}
		int roll_select;
		printf("Enter the rollno to modify:");
		scanf("%d",&roll_select);
		temp2 = ptr;
		while(temp2 != 0)
		{
			if(temp2->rollno == roll_select)
			{
				int n2;
				printf("Modification 1)name 2)percentage\n");
				scanf("%d",&n2);
				if(n2 == 1)
				{
					char name_m3[20];
					printf("Enter the name:\n");
					scanf("%s",name_m3);
					strcpy(temp2->name,name_m3);
				}
				else if (n2 == 2)
				{
					float per_m3;
					printf("Enter the percentage\n");
					scanf("%f",&per_m3);
					temp2->percentage = per_m3;
				}
				printf("Record modified successfully\n");
				return;
			}
			temp2 = temp2->next;
		}
		printf("Invalid rollno selection\n");
	}
	else
	{
		printf("Invalid options\n");
	}
}






