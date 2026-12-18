#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "stud.h"

static void delete_roll(int roll)
{
    struct student *ptr, *prev;

    ptr = hptr;
    prev = NULL;

    while (ptr != NULL)
    {
        if (ptr->roll == roll)
        {
            if (prev == NULL)
                hptr = ptr->next;
            else
                prev->next = ptr->next;

            free(ptr);
            printf("Record deleted successfully.\n");
            return;
        }

        prev = ptr;
        ptr = ptr->next;
    }

    printf("Roll number not found.\n");
}

void stud_del(void)
{
    char choice, search_name[50];
    int roll, found = 0;
    struct student *ptr;

    if (hptr == NULL)
    {
        printf("No records to delete.\n");
        return;
    }

    printf("\nR/r : Delete using Roll Number\n");
    printf("N/n : Delete using Name\n");
    printf("Enter Your Choice: ");
    scanf(" %c", &choice);

    if (choice == 'R' || choice == 'r')
    {
        printf("Enter Roll Number: ");
        scanf("%d", &roll);
        delete_roll(roll);
    }
    else if (choice == 'N' || choice == 'n')
    {
        printf("Enter Student Name: ");
        scanf(" %49[^\n]", search_name);

        printf("\nMatching records:\n");
        ptr = hptr;

        while (ptr != NULL)
        {
            if (strcmp(ptr->name, search_name) == 0)
            {
                printf("Roll: %d  Name: %s  Percentage: %.2f\n",
                       ptr->roll, ptr->name, ptr->percentage);
                found = 1;
            }
            ptr = ptr->next;
        }

        if (found == 0)
        {
            printf("Name not found.\n");
            return;
        }

        printf("Enter the Roll Number to delete: ");
        scanf("%d", &roll);

        ptr = hptr;
        while (ptr != NULL)
        {
            if (ptr->roll == roll && strcmp(ptr->name, search_name) == 0)
                break;
            ptr = ptr->next;
        }

        if (ptr == NULL)
            printf("That roll number is not in the matching records.\n");
        else
            delete_roll(roll);
    }
    else
    {
        printf("Invalid choice.\n");
    }
}
