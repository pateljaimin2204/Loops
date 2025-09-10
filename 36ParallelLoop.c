// 36. Parallel loop: 1 5, 2 4, 3 3, 4 2, 5 1

#include <stdio.h>
int main()
{
    int i;
    for(i = 1; i <= 5; i++)
    {
        printf("%d %d\n", i, 6 - i);
    }
    return 0;
}