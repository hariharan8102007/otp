
#include <stdio.h>
#include<stdlib.h>
#include<time.h>
void pass_reset(){
    printf("enter ph no number \n");
    int ph_no;
    scanf("%d",&ph_no);
    srand(time(0));
    int otp=10000+rand()%9000;
    printf("%d ",otp);
    printf("OTP sent to ph no\n");
    int user_OTP;
    printf("user otp ");
    scanf("%d",&user_OTP);
    if(user_OTP==otp)
    {
        printf("otp is correct\n");
        int new_pass;
        printf("enter new pass\n");
        scanf("%d",&new_pass);
        printf("pass reset succesfully\n");
        return;
        
    }
    else{
        printf("wrong otp\n");
        pass_reset();
}
}
void main(){
    pass_reset();
}

