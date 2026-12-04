// Electricity Bill Using Slab Rates
#include <stdio.h>
int main()
{
int U,charge,TotalBill;
    scanf("%d",&U);
    if( U<=100){
    charge=U*5;
    }
      else if ( U>=101 && U<200){
        charge=100*5+((U-100)*7);
      }
    else if(U>=201 && U<300){
        charge=(100*5)+(100*7)+((U-200)*10);  
    }
    else{
    charge=(100*5)+(100*7)+(100*10)+((U-300)*12);
    }
    TotalBill=charge+50;
    printf("Energy Charge = Rs %d\n",charge);
    printf("Total Bill = Rs %d\n",TotalBill);
  
    return 0;
}
