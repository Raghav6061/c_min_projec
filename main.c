#include<stdio.h>
#include"header.h"
int main()
{
	struct st *hptr = 0;
	char op;
	while(1)
	{

		printf("|---------------------------------------------|\n");
		printf("|***********STUDENT RECORD MENU***************|\n");
		printf("|---------------------------------------------|\n");
		printf("| a/A : add new record                        |\n");
		printf("| d/D : delete a record                       |\n");
		printf("| s/S : show the list                         |\n");
		printf("| m/M : modify a record                       |\n");
		printf("| v/V : save                                  |\n");
		printf("| e/E : exit                                  |\n");
		printf("| t/T : sort the list                         |\n");
		printf("| l/L : delete all the records                |\n");
		printf("| r/R : revere the list                       |\n");
		printf("|---------------------------------------------|\n");

		printf("Enter your choice:\n");
		scanf(" %c",&op);

		switch(op)
		{
			case 'a':
			case 'A':
				stud_add(&hptr);
				break;

			case 's':
			case 'S':
				stud_show(hptr);
				break;
			case 'd':
			case 'D':
				{
				char c;
				printf("|--------------------------------|\n");
				printf("| R/r : enter roll to del        |\n");
				printf("| N/n : enter name to del        |\n");
				printf("|--------------------------------|\n");

				scanf(" %c",&c);
				stud_del(&hptr,c);
				break;
				}
			case 'm':
			case 'M':
				stud_mod(hptr);
				break;
			case 'v':
			case 'V':
				stud_save(hptr);
				break;
			case 'e':
			case 'E':
				{
				char r;
				printf("|--------------------------------|\n");
				printf("|S/s : save and exit             |\n");
				printf("|E/e : exit without saving       |\n");
				printf("|--------------------------------|\n");
				scanf(" %c",&r);
				if( r == 's' || r == 'S')
				{
					stud_save(hptr);
					return 0;
				}
				else
					return 0;
				break;
				}
			case 't':
			case 'T':
				{
				char o;
				printf("|--------------------------------|\n");
				printf("|N/n : sort with name            |\n");
				printf("|P/p : sort with percentage      |\n");
				printf("|--------------------------------|\n");
				scanf(" %c",&o);
				if(o == 'n' || o == 'N')
					stud_sorting(hptr,o);
				else if(o == 'p' || o == 'P')
					stud_sorting(hptr,o);
				break;
				}
			case 'l':
			case 'L':
				stud_del_all(&hptr);
				break;
			case 'r':
			case 'R':
				stud_rev(hptr);
				break;
		}
	}
}

			





