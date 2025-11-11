#include<stdio.h>
struct st
{
	int rollno;
	char name[20];
	float percentage;
	struct st *next;
};
void stud_add(struct st**);
void stud_del(struct st**,char);
void stud_show(struct st*);
void stud_mod(struct st*);
void stud_save(struct st*);
void stud_sorting(struct st*,char);
void stud_del_all(struct st**);
void stud_rev(struct st*);
int count(struct st*);
