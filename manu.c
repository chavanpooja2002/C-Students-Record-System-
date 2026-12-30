#include"header.c"

void main_menu(void)
{
    printf("\n");
    printf("\t********************************************************\n");
    printf("\t*          STUDENT RECORD MANAGEMENT SYSTEM            *\n");
    printf("\t********************************************************\n");
    printf("\t* [A] Add New Student Record                           *\n");
    printf("\t* [D] Delete Student Record                            *\n");
    printf("\t* [M] Modify Student Record                            *\n");
    printf("\t* [S] Show Student Records                             *\n");
    printf("\t* [T] Sort Student Records                             *\n");
    printf("\t* [R] Reverse Student Records                          *\n");
    printf("\t* [V] Save Student Records                             *\n");
    printf("\t* [E] Exit                                             *\n");
    printf("\t********************************************************\n");
    printf("\tEnter your choice: ");
}

void delete_menu(void)
{
    printf("\n");
    printf("*");
    printf("\t[R] Delete by Roll Number\n");
    printf("\t[N] Delete by Name\n");
    printf("\t[B] Back\n");
    printf("\tEnter your choice: ");
}

void modify_menu(void)
{
    printf("\n");
    printf("\t[R] Modify by Roll Number\n");
    printf("\t[N] Modify by Name\n");
    printf("\t[B] Back\n");
    printf("\tEnter your choice: ");
}

void modify_options_menu(void)
{
    printf("\n");
    printf("\t[N] Modify Name\n");
    printf("\t[P] Modify Percentage\n");
    printf("\t[B] Back\n");
    printf("\tEnter your choice: ");
}

void sort_menu(void)
{
    printf("\n");
    printf("\t[N] Sort by Name\n");
    printf("\t[P] Sort by Percentage\n");
    printf("\t[B] Back\n");
    printf("\tEnter your choice: ");
}

void exit_menu(void)
{
    printf("\n");
    printf("\t[S] Save and Exit\n");
    printf("\t[E] Exit without Saving\n");
    printf("\t[C] Cancel\n");
    printf("\tEnter your choice: ");
}
