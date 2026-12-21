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
    for (sub = 0; sub < 5; sub++)
    {
        for (student = 0; student < 5; student++)
        {
            printf("enter the marks for subject %d of student %d", sub, student);
            scanf("%d", &marks[sub][student]);
        }
    }
}
display()
{
    int sub, student;
    for (sub = 0; sub < 5; sub++)
    {
        for (student = 0; student < 5; student++)
        {
            printf("%d  ", marks[sub][student]);
        }
        printf("\n");
    }
}