#include<stdio.h>
void main()
{
    int n;
    printf("Enter number of Students : ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter Register Number : ");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int key,flag=0;
    printf("Enter Register Number to Search : ");
    scanf("%d",&key);
    for(int i=0;i<n;i++)
    {
        if(key==arr[i])
        {
            flag=1;
            break;
        }
    }
    if(flag==1)
    {
        printf("Roll Number is Already Registered.");
    }
    else
    {
        printf("Roll Number is Not Registered.");
    }
}