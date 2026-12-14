#include<stdio.h>
#include<stdbool.h>
bool isprime(int n)
{
    for(int i=2;i<n;i++)
    {
        if(n%i==0)
        {
            return 0;
        }
        else
        {
            return 1;
        }
    }
}
void main()
{
    int n;
    printf("Enter a Number : ");
    scanf("%d",&n);
    if(isprime(n)==0)
    {
        printf("NO PRIME");
    }
    else
    {
        printf("PRIME");
    }
}