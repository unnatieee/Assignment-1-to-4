#include<stdio.h>
struct student
{
    int roll;
    char name[50];
    float marks;
};
void displayTop(struct student s[], int n)
{
    int i;
    printf("\nStudents with marks > 500:\n");
    for(i=0; i<n; i++)
    {
        if(s[i].marks > 500)
            printf("%d\t%s\t%.2f\n", s[i].roll, s[i].name, s[i].marks);
    }
}
void main()
{
    struct student st[10];
    int i;
    for(i=0; i<10; i++)
    {
        printf("Enter roll, name and marks of student %d: ", i+1);
        scanf("%d %s %f", &st[i].roll, st[i].name, &st[i].marks);
    }
    displayTop(st, 10);
}
