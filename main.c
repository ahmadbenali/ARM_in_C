#include <stdio.h>

int main()
{
    long val1=10 , val2=20 , result;

    asm(

        "add %[res], %[v1], %[v2]" 
        : [res] "=r" (result)
        : [v1]  "r" (val1)
        , [v2]  "r" (val2)
    );


    printf("ARM64 Assembly Calculation: %ld + %ld = %ld\n",val1,val2,result);
}