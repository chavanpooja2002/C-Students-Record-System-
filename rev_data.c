
#include"header.c"
void rev_data(ST *ptr) //ST *ptr = hptr;  // ptr = hptr;
{
    ST *p1 = ptr,*p2,temp;
    int c = count(ptr);
    int size = sizeof(ST)-sizeof(ST *);

    for(int i=0;i<c/2;i++)
    {
        p2 = ptr;
        for(int j=0;j<c-1-i;j++)
            p2 = p2->next;

        memcpy(&temp,p1,size);
        memcpy(p1,p2,size);
        memcpy(p2,&temp,size);

        p1 = p1->next;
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
    printf("Total Records = %d\n",c);
}
