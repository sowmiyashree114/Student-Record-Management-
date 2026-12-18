#include <stdio.h>
#include <string.h>
#include "stud.h"

void stud_mod(void)
{
    struct student *ptr;
    char search_choice, modify_choice;
    char search_name[50], new_name[50];
    int roll, found = 0;
    float search_percentage;

    if (hptr == NULL)
    {
        printf("No records to modify.\n");
        return;
    }

    printf("\nSearch Record:\n");
    printf("R/r : Roll Number\n");
    printf("N/n : Name\n");
    printf("P/p : Percentage\n");
    printf("Enter Your Choice: ");
    scanf(" %c", &search_choice);

    if (search_choice == 'R' || search_choice == 'r')
    {
        printf("Enter Roll Number: ");
        scanf("%d", &roll);
        ptr = hptr;

        while (ptr != NULL && ptr->roll != roll)
            ptr = ptr->next;

        if (ptr == NULL)
        {
            printf("Roll number not found.\n");
            return;
        }
    }
    else if (search_choice == 'N' || search_choice == 'n')
    {
        printf("Enter Name: ");
        scanf(" %49[^\n]", search_name);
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

        printf("Enter the Roll Number to modify: ");
        scanf("%d", &roll);
        ptr = hptr;

        while (ptr != NULL)
        {
            if (ptr->roll == roll &&
                strcmp(ptr->name, search_name) == 0)
                break;
            ptr = ptr->next;
        }

        if (ptr == NULL)
        {
            printf("That roll number is not in the matching records.\n");
            return;
        }
    }
    else if (search_choice == 'P' || search_choice == 'p')
    {
        printf("Enter Percentage: ");
        scanf("%f", &search_percentage);
        ptr = hptr;

        while (ptr != NULL)
        {
            if (ptr->percentage == search_percentage)
            {
                printf("Roll: %d  Name: %s  Percentage: %.2f\n",
                       ptr->roll, ptr->name, ptr->percentage);
                found = 1;
            }
            ptr = ptr->next;
        }

        if (found == 0)
        {
            printf("Percentage not found.\n");
            return;
        }

        printf("Enter the Roll Number to modify: ");
        scanf("%d", &roll);
        ptr = hptr;

        while (ptr != NULL)
        {
            if (ptr->roll == roll &&
                ptr->percentage == search_percentage)
                break;
            ptr = ptr->next;
        }

        if (ptr == NULL)
        {
            printf("That roll number is not in the matching records.\n");
            return;
        }
    }
    else
    {
        printf("Invalid choice.\n");
        return;
    }

    printf("\nN/n : Modify Name\n");
    printf("P/p : Modify Percentage\n");
    printf("Enter Your Choice: ");
    scanf(" %c", &modify_choice);

    if (modify_choice == 'N' || modify_choice == 'n')
    {
        printf("Enter New Name: ");
        scanf(" %49[^\n]", new_name);
        strcpy(ptr->name, new_name);
        printf("Name modified successfully.\n");
    }
    else if (modify_choice == 'P' || modify_choice == 'p')
    {
        printf("Enter New Percentage: ");
        scanf("%f", &ptr->percentage);
        printf("Percentage modified successfully.\n");
    }
    else
    {
        printf("Invalid choice.\n");
    }
}
