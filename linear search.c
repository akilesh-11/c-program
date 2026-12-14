#include<stdio.h>
void main()
{
    int arr[]={7,3,5,1,8,3,5};
    int key=15;
    int flag=0;
    int size=sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<size;i++)
    {
        if(arr[i]==key)
        {
            flag=1;
            break;
        }
    }
    if(flag==1)
    {
        printf("Yes");
    }
    else
    {
        printf("No");
    }
}