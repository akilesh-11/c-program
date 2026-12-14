#include<stdio.h>
void main()
{
    int size,sum=0;
    int arr[]={1,2,3,4,5};
    size=sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<size;i++)
    {
        sum=sum+arr[i];
    }
    printf("Sum = %d",sum);
}