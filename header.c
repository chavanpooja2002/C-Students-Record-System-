#include<stdio.h>
#include<stdlib.h>
#include<string.h>

typedef struct student
{
    int roll;
    char name[20];
    float marks;
    struct student *next;
}ST;

void add_end(ST **);
void print(ST *);
int count(ST *);
void delete(ST **);
void modify(ST *);
void sort(ST *);
void rev_data(ST *);
void save(ST *);
void load(ST **);
void main_menu(void);
void delete_menu(void);
void modify_menu(void);
void modify_options_menu(void);
void sort_menu(void);
void exit_menu(void);
