#include<stdio.h>
#include<stdbool.h>
bool isprime(int n,int i)
{
    if(n==i)
    {
        return 1;
    }
    if(n%i==0)
    {
        return 0;
    }
    i++;
    isprime(n,i);
}
void main()
{
    int n=7,i=2;
    if(isprime(n,i)==0)
    {
        printf("No");
    }
    else
    {
        printf("Yes");
    }
}