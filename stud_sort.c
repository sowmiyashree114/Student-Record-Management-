#include <stdio.h>
#include <string.h>
#include "stud.h"

void stud_sort(void)
{
struct student *ptr, *next;
int choice;
int temp_roll;
float temp_percentage;
char temp_name[50];

if (hptr == NULL || hptr->next == NULL)
{
    printf("Not enough records to sort.\n");
    return;
}

printf("\n1. Sort by Roll Number\n");
printf("2. Sort by Name\n");
printf("3. Sort by Percentage\n");
printf("Enter Your Choice: ");
scanf("%d", &choice);

for (ptr = hptr; ptr->next != NULL; ptr = ptr->next)
{
    for (next = ptr->next; next != NULL; next = next->next)
    {
        if ((choice == 1 && ptr->roll > next->roll) ||
            (choice == 2 && strcmp(ptr->name, next->name) > 0) ||
            (choice == 3 && ptr->percentage > next->percentage))
        {
            temp_roll = ptr->roll;
            ptr->roll = next->roll;
            next->roll = temp_roll;

            temp_percentage = ptr->percentage;
            ptr->percentage = next->percentage;
            next->percentage = temp_percentage;

            strcpy(temp_name, ptr->name);
            strcpy(ptr->name, next->name);
            strcpy(next->name, temp_name);
        }
    }
}

if (choice >= 1 && choice <= 3)
    printf("Records sorted successfully.\n");
else
    printf("Invalid choice.\n");

}
