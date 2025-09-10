// 18. Find number of boys and girls in a class of 50 students (Input sex code b/g)

#include <stdio.h>
int main()
{
    int i, boys = 0, girls = 0;
    char code;
    for(i = 1; i <= 50; i++)
    {
        printf("Enter sex code for student %d (b/g): ", i);
        scanf(" %c", &code);
        if(code == 'b' || code == 'B') boys++;
        else if(code == 'g' || code == 'G') girls++;
    }
    printf("Boys = %d\nGirls = %d\n", boys, girls);
    return 0;
}
