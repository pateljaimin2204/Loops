// 14. Calculate sum and mean of 10 values

#include <stdio.h>
int main()
{
    int i, val, sum = 0;
    float mean;
    for(i = 1; i <= 10; i++)
    {
        printf("Enter number %d: ", i);
        scanf("%d", &val);
        sum += val;
    }
    mean = sum / 10.0;
    printf("Sum = %d\nMean = %.2f\n", sum, mean);
    return 0;
}
