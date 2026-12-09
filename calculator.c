#include<stdio.h>
void main()
{
    int n1,n2,password,user_passs,choice;
    password=123;
    printf("enter password : ");
    scanf("%d",&user_passs);
    if(user_passs==password)
    { 
    printf("enter choice : ");
    scanf("%d",&choice);
    if(choice==1)
    {
        printf("enter two numbers : ");
        scanf("%d %d",&n1,&n2);
        printf("ADDITION : %d",n1+n2);
    }
    else if(choice==2)
    {
        printf("enter two numbers : ");
        scanf("%d %d",&n1,&n2);
        printf("SUBTRACTION : %d",n1-n2);
    }
    else if(choice==3)
    {
        printf("enter two numbers : ");
        scanf("%d %d",&n1,&n2);
        printf("MULTIPLICATION : %d",n1*n2);
    }
    else if(choice==4)
    {
        printf("enter two numbers : ");
        scanf("%d %d",&n1,&n2);
        printf("DIVISION : %d",n1/n2);
    }
    else
    {
         printf("INVALID CHOICE");
    }
}
else
{
    printf("PASSWORD INCORRECT");
}
}