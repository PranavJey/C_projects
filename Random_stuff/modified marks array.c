#include <stdio.h>
int marks[5][5];
int main()
{
    receive();
    display();
}
receive()
{
    int sub, student;
    for (sub = 0; sub < 2; sub++)
    {
        for (student = 0; student < 2; student++)
        {
            printf("enter the marks for subject %d of student %d :", sub + 1, student + 1);
            scanf("%d", &marks[sub][student]);
        }
    }
}
display()
{
    int sub, student;
    printf("enter a subject number and and a student number");
    scanf("%d %d", &sub, &student);
    printf("the mark is %d", marks[sub - 1][student - 1]);
}