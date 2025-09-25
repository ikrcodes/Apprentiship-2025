// print all spy numbers between 1 to 1000
#include "stdio.h"
void main()
{
    int i ;
    
    printf("Spy numbers :");
    for (i = 1; i <= 1000; i++)
    {
        int sum = 0, mul = 1, rem;
        int n = i;
        while (n != 0)
        {
            rem = n % 10;
            sum = sum + rem;
            mul = mul * rem;
            n = n / 10;
        }

        if (sum == mul)
        {
            printf("%d,", i);
        }
        //
    }
    
}