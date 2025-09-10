// 12. Print your name n times

#include <stdio.h>
int main()
{
    int i, n;
    printf("Enter n: ");
    scanf("%d", &n);
    for(i = 1; i <= n; i++)
    {
        printf("YourName\n");
    }
    return 0;
}
