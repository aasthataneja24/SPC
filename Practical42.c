// Online Coding Contest Qualification
#include <stdio.h>
int main()
{
int prob,time,penalties;
    scanf("%d %d %d", &prob,&time,&penalties);
    if(prob==5){
        if(time<=90 && penalties==0){
                printf("Direct finalist");
            }
        else
        {
            printf("Qualified");
        }
    }
    else if(prob==4)
    {
        if(time<=120 && penalties<=2)
        {
            printf("Qualified");
        }
        else
        {
            printf("Waitlisted");
        }
    }
    else if(prob==3)
    {
        if( penalties==0)
        {
            printf("Waitlisted");
        }
        else
        {
            printf("Not qualified");
        }
    }
    else{
        printf("Not qualified");
    }
    return 0;
}
