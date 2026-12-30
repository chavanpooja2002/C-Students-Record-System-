#include"header.c"
void load(ST **ptr)
{
    FILE *fp = fopen("data.txt","r");
    ST *temp,*last;

    if(fp == 0)
        return;

    while(1)
    {
        temp = (ST *)malloc(sizeof(ST));

        if(fscanf(fp,"%d%s%f",&temp->roll,temp->name,&temp->marks) != 3)
        {
            free(temp);
            break;
        }

        temp->next = 0;

        if(*ptr == 0)
            *ptr = temp;
        else
        {
            last = *ptr;
            while(last->next != 0)
                last = last->next;

            last->next = temp;
        }
    }
    fclose(fp);
}
