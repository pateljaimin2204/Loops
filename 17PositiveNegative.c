// 17. Count +ve, -ve and zero in 200 values

#include <stdio.h>
int main()
{
    int i, num, pos = 0, neg = 0, zero = 0;
    for(i = 1; i <= 200; i++)
    {
        printf("Enter number %d: ", i);
        scanf("%d", &num);
        if(num > 0) pos++;
        else if(num < 0) neg++;
        else zero++;
    }
    printf("+ve: %d\n-ve: %d\nZero: %d\n", pos, neg, zero);
    return 0;
}
