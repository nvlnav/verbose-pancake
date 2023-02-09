/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

typedef unsigned int       uint32_t;
typedef unsigned long long uint64_t;
float fl = 0;

int main()
{
    uint32_t a32 =0;
    uint64_t b64 = 0; 
    printf("Hello World");
    
    b64 = 9223372036854776;
    a32 = (uint32_t) b64;
    fl  = (float)b64; 
    
    printf("\n%llu\n  ", b64);
    printf("%llx\n", b64);
    
    printf("\n%u\n  ", a32);
    printf("%lx\n", a32);
    
    printf("%f\n", fl);
    

    return 0;
}