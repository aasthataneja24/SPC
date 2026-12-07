// Experiment with auto, static, register and extern variables.
#include <stdio.h>
 int globalCount = 100; 
 void show(void)
{
    auto int a = 1;
    static int s = 1;
    register int r = 5;
    extern int globalCount;
 
    printf("auto = %d, static = %d, register = %d, extern = %d\n",
           a, s, r, globalCount);
    a++;
    s++;
    r++;
}
 int main( )
{
    show();
    show();
    return 0;
}

