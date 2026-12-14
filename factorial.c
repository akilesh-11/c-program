#include<stdio.h>
int fact(int n,int res)
{
    if(n==0||n==1)
    {
        return res;
    }
    else
    {
        res=res*n;
        return fact(n-1,res);
    }
}
void main()
{
    int n=53,res=1;
    printf("%d",fact(n,res));
}