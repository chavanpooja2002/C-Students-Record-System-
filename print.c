
#include"header.c"

void print(ST *ptr)
{
	int cnt=count(ptr);
    if(ptr == 0)
    {
	printf("\n---------------------------------------\n");
        printf("No Records Available To Print...\n");
	printf("\n---------------------------------------\n");
        return;
    }

    printf("\n--------------------------------------------\n");
    printf("%-10s %-20s %-10s\n","ROLL","NAME","PERCENTAGE");
    printf("--------------------------------------------\n");

    while(ptr != 0)
    {
        printf("%-10d %-20s %-10.2f\n",
               ptr->roll,ptr->name,ptr->marks);

        ptr = ptr->next;
    }

    printf("--------------------------------------------\n");
    printf("Total Records = %d\n",count(ptr));
}

