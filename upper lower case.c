#include<stdio.h>
void main()
{
    char ch;
    printf("Enter a Character : ");
    scanf("%c",&ch);
    int ascii=(int)ch;
    if(ascii>=65&&ascii<=90)
    {
    ascii=ascii+32;
    char n1=(char)ascii;
    printf("Lower case = %c",n1);
    }
    else if(ascii>=97&&ascii<=122)
    {
        ascii=ascii-32;
    char n1=(char)ascii;
    printf("Upper case = %c",n1);
    }
    else{
        printf("invalid");
    }
}