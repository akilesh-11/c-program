#include<stdio.h>
void main()
{
    int even=0,odd=0;
    int arr[]={7,21,31,40,50,60};
    int size=sizeof(arr)/sizeof(arr[0]);
   
    for(int i=0;i<size;i++)
    {
        if(arr[i]%2==0)
        {
            even++;
        }
        else
        {
            odd++;
        }
    }
    if(odd==even)
    {
        printf("Balanced");
    }
    else
    {
        printf("Unbalanced");
    }
}
