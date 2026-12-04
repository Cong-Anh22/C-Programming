#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct date {
    int year;
    int month;
    int day;
};

struct student {
    int number;
    char name[10];
    double grade;
    struct date *birthday;
    struct student *next;
};


//step2
struct student *card(int number, const char *name, double grade,
                               int year, int month, int day)
{
    struct student *hs = malloc(sizeof(struct student));
    if (hs==NULL) exit(1);
    hs->birthday = malloc(sizeof(struct date));
    if (hs->birthday==NULL) exit(1) ;
    
    hs->number = number;
    strcpy(hs->name, name);
    hs->grade = grade;
    hs->birthday->year = year;
    hs->birthday->month = month;
    hs->birthday->day = day;
    hs->next = NULL;
    return hs;

}

int main()
{
    struct student *set1 = card(202611111, "Park", 3.42, 2005, 3, 15);
    struct student *set2 = card(202622222, "Kim",  4.31, 2004, 11, 2);
    struct student *set3 = card(202633333, "Lee",  2.98, 2006, 7, 21);

    struct student *set4 = card(0, "",0.0,0,0,0);
    scanf("%d %9s %lf", &set4->number, set4->name, &set4->grade);
    scanf("%d %d %d", &set4->birthday->year,
                  &set4->birthday->month,
                  &set4->birthday->day);
    set1->next = set2;
    set2->next = set3;
    set3->next = set4;
    set4->next = NULL;
    //6 loop
    struct student *p, *best = set1;
    double total = 0.0;
    int i = 1;
    for (p = set1; p != NULL; p = p->next)
    {
        printf("Student %d: %d %s %.2f %04d-%02d-%02d\n", i
                                                      ,p->number, p->name, p->grade,
                                                       p->birthday->year,p->birthday->month,p->birthday->day );
        total += p->grade;
        if(p->grade> best->grade) best = p;
        i++;

    }
    printf("Total: %.2f\n", total);
    printf("Average: %.2f\n", total/4);
    printf("Best: %s\n", best->name);
    //8 free
    p=set1;
    while(p!=NULL)
    {
        struct student *next = p->next;
        free(p->birthday);
        free(p);
        p=next;
    }
    return 0;
}
