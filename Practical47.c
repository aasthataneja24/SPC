// Pass or Fail for N Students
#include <stdio.h>
int main()
{
int N,i,count=0,Count=0;
    scanf("%d",&N);
    for(int a=1;a<=N;a++){
        scanf("%d",&i);
        if(i>=40){
            printf("Student %d: PASS\n",a);
            count++;
        }
        else{
            printf("Student %d: FAIL\n",a);
            Count++;
        }
    }
    printf("Passed = %d\n",count);
    printf("Failed = %d\n",Count);

    return 0;
}
