// 34. Print fibonacci series up to n numbers

#include <stdio.h>
int main()
{
    int n, i;
    int a = 1, b = 1, c;
    printf("Enter n: ");
    scanf("%d", &n);
    if(n >= 1) printf("%d ", a);
    if(n >= 2) printf("%d ", b);
    for(i = 3; i <= n; i++)
    {
        c = a + b;
        printf("%d ", c);
        a = b;
        b = c;
    }
    printf("\n");
    return 0;
}
