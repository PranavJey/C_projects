#include <stdio.h>
#include <string.h>
struct student
{
    char name[20];
    int age;
    float marks;
};
int main()
{
    struct student s1 = {"pranav", 17, 99};
    // printf("enter name, age and mark: ");
    // scanf("%s %d %f", &s1.name, &s1.age, &s1.marks);
    strcpy(s1.name, "pranav J");

    printf("%s\n", s1.name);
    printf("%d\n", s1.age);
    printf("%.2f\n", s1.marks);
}