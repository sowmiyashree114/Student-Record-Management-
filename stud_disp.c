#include <stdio.h>
#include "stud.h"

void stud_show(void)
{
    struct student *ptr;

    if (hptr == NULL)
    {
        printf("\nNo student records available.\n");
        return;
    }

    printf("\n-----------------------------------------------\n");
    printf("%-10s %-25s %-12s\n", "Roll No", "Name", "Percentage");
    printf("-----------------------------------------------\n");

    ptr = hptr;

    while (ptr != NULL)
    {
        printf("%-10d %-25s %-12.2f\n",
               ptr->roll, ptr->name, ptr->percentage);
        ptr = ptr->next;
    }

    printf("-----------------------------------------------\n");
}
