// Student Grade Using else-if Ladder
#include <stdio.h>
int main()
{
int N,marks,Count=0;
    scanf("%d", &N);
    for(int i=1;i<=N;i++){
        scanf("%d", &marks);
    if(marks<=100 && marks>=90){
        printf("%d -> A+\n",marks);
        Count++;
    }
    else if(marks<=89 && marks>=80){
        printf("%d -> A\n",marks);
    }
    else if(marks<=79 && marks>=70){
        printf("%d -> B\n",marks);
    }
    else if(marks<=69 && marks>=60){
        printf("%d -> C\n",marks);
    }
    else if(marks<=59 && marks>=40){
        printf("%d -> D\n",marks);
    }
    else{
        printf("%d -> F\n",marks);
    }
    }
    printf("A+ Count = %d\n",Count);
   
    return 0;
}
