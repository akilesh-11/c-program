#include<stdio.h>
void main()
{
    int arr[]={1,2,3,4,5,6,7,8,9};
    
    int size=sizeof(arr)/sizeof(arr[0]);
    int key=7,left=0,right=size-1,mid=0,flag=0;
    while(left<=right)
    {
        mid=(left+right)/2;
        if(key==arr[mid])
        {
            flag=1;
            break;
        }
        if(key<arr[mid])
        {
            right=mid-1;
        }
        else
        {
            left=mid+1;
        }
    }
    if(flag)
    {
        printf("%d is Found",key);
    }
    else
    {
        printf("%d is Not Found",key);
    }
}