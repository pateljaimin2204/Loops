// 25. Check whether a given number is palindrome or not

#include <stdio.h>
int main()
{
    int n, rev = 0, temp;
    printf("Enter a number: ");
    scanf("%d", &n);
    temp = n;
    while(temp != 0)
    {
        rev = rev * 10 + temp % 10;
        temp /= 10;
    }
    if(rev == n)
        printf("Palindrome\n");
    else
        printf("Not Palindrome\n");
    return 0;
}
