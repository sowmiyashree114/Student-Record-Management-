#include <stdio.h>
#include <stdlib.h>
#include "stud.h"

void stud_save(void)
{
    FILE *fp;
    struct student *ptr;

    fp = fopen("student.dat", "wb");

    if (fp == NULL)
    {
        printf("Unable to open student.dat for saving.\n");
        return;
    }

    ptr = hptr;

    while (ptr != NULL)
    {
        /* Save only data fields, not the linked-list pointer */
        fwrite(&ptr->roll, sizeof(int), 1, fp);
        fwrite(ptr->name, sizeof(char), sizeof(ptr->name), fp);
        fwrite(&ptr->percentage, sizeof(float), 1, fp);

        ptr = ptr->next;
    }

    fclose(fp);
    printf("Records saved successfully in student.dat.\n");
}

void stud_load(void)
{
    FILE *fp;
    struct student *temp, *ptr;
    int roll;

    fp = fopen("student.dat", "rb");

    if (fp == NULL)
        return;   /* File does not exist yet */

    while (fread(&roll, sizeof(int), 1, fp) == 1)
    {
        temp = (struct student *)malloc(sizeof(struct student));

        if (temp == NULL)
        {
            printf("Memory allocation failed while loading.\n");
            break;
        }

        temp->roll = roll;

        if (fread(temp->name, sizeof(char), sizeof(temp->name), fp)
                != sizeof(temp->name) ||
            fread(&temp->percentage, sizeof(float), 1, fp) != 1)
        {
            free(temp);
            break;
        }

        temp->name[49] = '\0';
        temp->next = NULL;

        if (hptr == NULL)
            hptr = temp;
        else
        {
            ptr = hptr;
            while (ptr->next != NULL)
                ptr = ptr->next;
            ptr->next = temp;
        }
    }

    fclose(fp);
}
