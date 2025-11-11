#include <stdio.h>
#include "header.h"
void stud_show(struct st *ptr)
{
    printf("|---------------------------------------------------------|\n");
    printf("|                   STUDENT LIST                          |\n");
    printf("|---------------------------------------------------------|\n");
    printf("| %-3s | %-10s | %-7s |\n", "No", "Name", "Marks");
    printf("|---------------------------------------------------------|\n");
    while(ptr != 0)
    {
        printf("| %-3d | %-10s | %-7.2f |\n", ptr->rollno, ptr->name, ptr->percentage);
        ptr = ptr->next;
    }

    printf("|---------------------------------------------------------|\n");
}

