#include"header.c"
void add_end(ST **ptr)    	//ST **ptr = &hptr;
{
    ST *temp = (ST *)malloc(sizeof(ST));

    if(*ptr == 0)
        temp->roll = 101;
    else
    {
        ST *last = *ptr;
        while(last->next != 0)
            last = last->next;

        temp->roll = last->roll + 1;
    }

    printf("Show  Roll Number: %d\n",temp->roll);

    printf("Enter the name and  marks\n");
    scanf("%s%f",temp->name,&temp->marks);

    if(temp->marks < 0 || temp->marks > 100)
    {
        printf("Invalid percentage...\n");
        free(temp);
    }

    if(*ptr == 0)  //if(hptr == NULL addr)
    {
        temp->next = *ptr;
        *ptr = temp;
    }
    else
    {
        ST *last = *ptr;
        while(last->next != 0)
            last = last->next;

        temp->next = 0;
        last->next = temp;
    }
    printf("Add student record successfully\n");
}


