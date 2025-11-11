#include<stdio.h>
#include"header.h"
#include<string.h>
#include<stdlib.h>
void stud_sorting(struct st *ptr,char o)
{
	int c = count(ptr);
	struct st *arr = malloc(c * sizeof(struct st));
	struct st *temp = ptr;
        for (int i = 0; i < c; i++)
        {
        arr[i].rollno = temp->rollno;
        strcpy(arr[i].name, temp->name);
        arr[i].percentage = temp->percentage;
        temp = temp->next;
        }
	 int flag;
    do
    {
        flag = 0;
        for (int i = 0; i < c - 1; i++)
        {
            if (o == 'n' || o == 'N')
            {
                if (strcmp(arr[i].name, arr[i+1].name) > 0)
                {
                    // Swap entire structures
                    struct st t = arr[i];
                    arr[i] = arr[i+1];
                    arr[i+1] = t;
                    flag = 1;
                }
            }
            else if (o == 'p' || o == 'P')
            {
                if (arr[i].percentage > arr[i+1].percentage)
                {
                    // Swap entire structures
                    struct st t = arr[i];
                    arr[i] = arr[i+1];
                    arr[i+1] = t;
                    flag = 1;
                }
            }
        }
    } while (flag);
    printf("student record sorted successfully\n");
     for (int i = 0; i < c; i++)
    {
        printf("| %-3d | %-10s | %-7.2f |\n",
               arr[i].rollno, arr[i].name, arr[i].percentage);
    }
}
