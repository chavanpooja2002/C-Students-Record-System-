
#include"header.c"

void delete(ST **ptr)
{
    ST *temp = *ptr,*prv;
    int n;
    char name[50],ch,choice;

    if(*ptr == 0)
    {
        printf("No records available...\n");
        return;
    }

    printf("\nR. Delete by Roll Number\n");
    printf("N. Delete by Student Name\n");
    printf("B. Back\n");
    printf("Enter choice\n");
    scanf(" %c",&choice);

    if(choice == 'R' || choice == 'r')
    {
        printf("Enter roll number to delete\n");
        scanf("%d",&n);
    }
    else if(choice == 'N' || choice == 'n')
    {
        printf("Enter student name to delete\n");
        scanf("%49s",name);
    }
    else if(choice == 'B' || choice == 'b')
        return;
    else
    {
        printf("Invalid choice...\n");
        return;
    }

    while(temp != 0)
    {
        if((choice == 'R' || choice == 'r') && n == temp->roll ||
           (choice == 'N' || choice == 'n') &&
           strcasecmp(name,temp->name) == 0)
        {
            printf("\nStudent Record Found\n");
            printf("--------------------------------------------\n");
            printf("%-10s %-20s %-10s\n","ROLL","NAME","PERCENTAGE");
            printf("--------------------------------------------\n");
            printf("%-10d %-20s %-10.2f\n",
                   temp->roll,temp->name,temp->marks);
            printf("--------------------------------------------\n");

            printf("Do you want to delete this record (y/n)?\n");
            scanf(" %c",&ch);

            if(ch == 'y' || ch == 'Y')
            {
                if(temp == *ptr)
                    *ptr = temp->next;
                else
                    prv->next = temp->next;

                free(temp);
                temp = NULL;

                printf("Student record deleted successfully...\n");
            }
            else
                printf("Deletion cancelled...\n");

            return;
        }
        else
        {
            prv = temp;
            temp = temp->next;
        }
    }

    printf("The data doesn't exist to delete...\n");
}

		


	
