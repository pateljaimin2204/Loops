// 33. Check whether a given number is automorphic or not

#include <stdio.h>
#include <math.h>
int main()
{
    int n, sq, digits = 0, mod;
    printf("Enter a number: ");
    scanf("%d", &n);
    sq = n * n;
    int temp = n;
    while(temp)
    {
        digits++;
        temp /= 10;
    }
    mod = pow(10, digits);
    if((sq % mod) == n)
        printf("Automorphic Number\n");
    else
        printf("Not Automorphic Number\n");
    return 0;
}
