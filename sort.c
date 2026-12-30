#include"header.c"
void sort(ST *ptr)
{
    ST *p1 = ptr,*p2,temp;
    int c = count(ptr);
    int size = sizeof(ST)-sizeof(ST *);

    for(int i=0;i<c-1;i++)
    {
        p1 = ptr;
        p2 = p1->next;

        for(int j=0;j<c-1-i;j++)
        {
            if(strcmp(p1->name,p2->name)>0)
            {
                memcpy(&temp,p1,size);
                memcpy(p1,p2,size);
                memcpy(p2,&temp,size);
            }

            p1 = p1->next;
            p2 = p2->next;
        }
    }

    printf("\n--------------------------------------------\n");
    printf("%-10s %-20s %-10s\n","ROLL","NAME","PERCENTAGE");
    printf("--------------------------------------------\n");

    while(ptr != 0)
    {
        printf("%-10d %-20s %-10.2f\n",ptr->roll,ptr->name,ptr->marks);
        ptr = ptr->next;
    }

    printf("--------------------------------------------\n");
}
