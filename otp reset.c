#include<stdio.h>
#include<stdlib.h>
#include<time.h>
void pass_reset()
{
    printf("Enter Phone Number : ");
    int ph_no;
    scanf("%d",&ph_no);
    srand(time(0));
    int otp=10000+rand()%9000;
    printf("OTP has sent to Phone number\n");
    printf("%d is the OTP",otp);
    printf("\nEnter OTP : ");
    int user_otp;
    scanf("%d",&user_otp);
    if(user_otp==otp)
    {
        printf("Enter New Password : ");
        int user_pass;
        scanf("%d",&user_pass);
        printf("Password Reset Successfully");
        return;
    }
    else
    {
        printf("Wrong OTP\n");
        pass_reset();
    }
}
void main()
{
    pass_reset();
}