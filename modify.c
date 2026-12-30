#include"header.c"
void modify(ST *ptr)
{
    int n;
    char name[50],ch;
    float marks;

    if(ptr == 0)
    {
        printf("No records available...\n");
        return;
    }

    printf("Enter roll number to modify\n");
    scanf("%d",&n);

    while(ptr != 0)
    {
        if(n == ptr->roll)
        {
            printf("\n--------------------------------------------\n");
            printf("%-10s %-20s %-10s\n","ROLL","NAME","PERCENTAGE");
            printf("--------------------------------------------\n");
            printf("%-10d %-20s %-10.2f\n",ptr->roll,ptr->name,ptr->marks);
            printf("--------------------------------------------\n");

            printf("N. Modify Name\n");
            printf("P. Modify Percentage\n");
            printf("Enter choice\n");
            scanf(" %c",&ch);

            if(ch == 'N' || ch == 'n')
            {
                printf("Enter new name\n");
                scanf("%49s",name);

                printf("Do you want to modify (y/n)\n");
                scanf(" %c",&ch);

                if(ch == 'y' || ch == 'Y')
                    strcpy(ptr->name,name);
            }
            else if(ch == 'P' || ch == 'p')
            {
                printf("Enter new percentage\n");
                scanf("%f",&marks);

                if(marks < 0 || marks > 100)
                {
                    printf("Invalid percentage...\n");
                    return;
                }

                printf("Do you want to modify (y/n)\n");
                scanf(" %c",&ch);

                if(ch == 'y' || ch == 'Y')
                    ptr->marks = marks;
            }

            printf("\nUpdated Record:\n");
            printf("--------------------------------------------\n");
            printf("%-10s %-20s %-10s\n","ROLL","NAME","PERCENTAGE");
            printf("--------------------------------------------\n");
            printf("%-10d %-20s %-10.2f\n",ptr->roll,ptr->name,ptr->marks);
            printf("--------------------------------------------\n");

            return;
        }
        ptr = ptr->next;
    }

    printf("Record doesn't exist...\n");
}
