// 15. Calculate sum and mean of n values

#include <stdio.h>
int main()
{
    int i, n, val, sum = 0;
    float mean;
    printf("Enter n: ");
    scanf("%d", &n);
    for(i = 1; i <= n; i++)
    {
        printf("Enter number %d: ", i);
        scanf("%d", &val);
        sum += val;
    }
    mean = sum / (float)n;
    printf("Sum = %d\nMean = %.2f\n", sum, mean);
    return 0;
}
