#include<stdio.h>
void main()
{
    int arr[]={1,2,3,4,2,1};
    int len=sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<len;i++)
    {
        int f=0;
        for(int j=i+1;j<len;j++)
        {
            if(arr[i]==arr[j])
            {
                f=1;
                break;
            }
        }
        if(f==1)
        {
            printf("%d ",arr[i]);
        }
    }
}