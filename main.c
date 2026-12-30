
#include"header.c"

int main()
{
    char choice,op;
    ST *hptr = 0;

    load(&hptr);

    while(1)
    {
        system("clear");

        printf("\n========================================\n");
        printf("    STUDENT RECORD MANAGEMENT SYSTEM\n");
        printf("========================================\n");
        printf("A. Add Student\n");
        printf("D. Delete Student\n");
        printf("M. Modify Student\n");
        printf("S. Show Student Records\n");
        printf("T. Sort Student Records\n");
        printf("R. Reverse Student Records\n");
        printf("V. Save Records\n");
        printf("E. Exit\n");
        printf("========================================\n");

        printf("Enter your choice: ");
        scanf(" %c",&choice);

        switch(choice)
        {
            case 'A':
            case 'a':
                do
                {

                    add_end(&hptr);

                    printf("Do you want to add more (y/n): ");
                    scanf(" %c",&op);

                }while(op == 'y' || op == 'Y');
                break;

            case 'D':
            case 'd':
                delete(&hptr);
                break;

            case 'M':
            case 'm':
                modify(hptr);
                break;

            case 'S':
            case 's':
                print(hptr);
                break;

            case 'T':
            case 't':
                sort(hptr);
                break;

            case 'R':
            case 'r':
                rev_data(hptr);
                break;

            case 'V':
            case 'v':
                save(hptr);
                printf("Records saved successfully...\n");
                break;

            case 'E':
            case 'e':
                save(hptr);
                printf("Thank you...\n");
                return 0;

            default:
                printf("Invalid choice...\n");
                break;
        }

        printf("\nPress Enter to continue...");
	//scanf("%c",&op);
      getchar();
      getchar();
    }

    return 0;
}

