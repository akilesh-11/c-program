#include<stdio.h>
struct Student{
    char name[100];
    int age;
    float mark;
};
void main()
{
    struct Student s1;
    printf("Enter Name : ");
    scanf("%s",&s1.name);
    printf("%s",s1.name);
    printf("\nEnter Age : ");
    scanf("%d",&s1.age);
    printf("%d",s1.age);
}