#include"header.c"
void add_begin(ST **ptr) //ptr=&hpte
{
ST *temp = (ST *)malloc(sizeof(ST));
printf("Enter the roll, name & marks\n");
scanf("%d %s %f",&temp->roll,temp->name,&temp->marks);
temp->next = *ptr;
*ptr = temp;
}
//#include "student.h"

void add_student()
{
    struct student *newnode,*temp;
    char ch;

    do
    {
        newnode = malloc(sizeof(struct student));

        if(newnode == NULL)
            return;

        newnode->rollno = nextroll++;

        printf("\nRoll Number: %d",newnode->rollno);

        printf("\nEnter Name: ");
        scanf("%s",newnode->name);

        printf("Enter Percentage: ");
        scanf("%f",&newnode->percentage);

        if(newnode->percentage < 0 ||
           newnode->percentage > 100)
        {
            printf("\nInvalid Percentage!");
            nextroll--;
            free(newnode);
            continue;
        }

        newnode->next = NULL;

        if(head == NULL)
            head = newnode;
        else
        {
            temp = head;

            while(temp->next != NULL)
                temp = temp->next;

            temp->next = newnode;
        }

        printf("\nRecord Added Successfully!");

        printf("\nAdd More (y/n): ");
        scanf(" %c",&ch);

    }while(ch == 'y' || ch == 'Y');
}
