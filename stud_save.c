#include<stdio.h>
#include"header.h"
void stud_save(struct st *ptr)
{
	FILE *fp = fopen("student.dat","w");
	struct st *temp = ptr;
	while(temp != 0)
	{
		fprintf(fp,"%d %s %.2f\n",temp->rollno,temp->name,temp->percentage);
		temp = temp->next;
	}
	fclose(fp);
	printf("Student record save successfully...\n");
}
