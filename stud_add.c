#include <stdio.h>
#include <stdlib.h>
#include "stud.h"

void stud_add(void)
{
    struct student *temp, *ptr;
    int number, found;

    temp = (struct student *)malloc(sizeof(struct student));

    if (temp == NULL)
    {
        printf("Memory allocation failed.\n");
        return;
    }

    number = 1;

    while (1)
    {
        found = 0;
        ptr = hptr;

        while (ptr != NULL)
        {
            if (ptr->roll == number)
            {
                found = 1;
                break;
            }
            ptr = ptr->next;
        }

        if (found == 0)
            break;

        number++;
    }

    temp->roll = number;

    printf("Enter Student Name: ");
    scanf(" %49[^\n]", temp->name);

    printf("Enter Percentage: ");
    scanf("%f", &temp->percentage);

    temp->next = NULL;

    if (hptr == NULL)
    {
        hptr = temp;
    }
    else
    {
        ptr = hptr;

        while (ptr->next != NULL)
            ptr = ptr->next;

        ptr->next = temp;
    }

    printf("Record added successfully. Roll Number = %d\n", number);
}
