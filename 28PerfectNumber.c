// 28. Find out whether a given number is perfect number or not

#include <stdio.h>
int main()
{
    int n, sum = 0, i;
    printf("Enter a number: ");
    scanf("%d", &n);
    for(i = 1; i <= n / 2; i++)
    {
        if(n % i == 0)
            sum += i;
    }
    if(sum == n)
        printf("Perfect Number\n");
    else
        printf("Not Perfect Number\n");
    return 0;
}
