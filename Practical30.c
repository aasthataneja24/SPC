// Print a Plus-Shaped Star Pattern
include <stdio.h>
int main()
{
int n;
    scanf("%d",&n);
    int mid=n/2;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(i==mid+1 || j==mid+1){
                printf("*");
            }
            else{
                if(j<=mid+1){
                    printf(" ");
                }
            }
