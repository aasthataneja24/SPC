// Profit and Loss
#include<stdio.h>
int main()
{
    int cp,sp,Profit,Loss;
    scanf("%d", &cp);
    scanf("%d",&sp);
    if (cp<sp){
       Profit=sp-cp;
        printf("Profit\n");
        printf("%d\n",Profit);
    }
    else if (cp>sp)
    {
        Loss=cp-sp;
        printf("Loss\n");
        printf("%d\n",Loss);
    }
    else{
        printf("No Profit No Loss");
    }
   
    return 0;
}
