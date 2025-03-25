// Write a code snippet to perform the following operations:
// Check if the kth bit is set or not

#include <stdio.h>

int main()
{
    int num, count, k;
    printf("Enter a decimal number: ");
    scanf("%d", &num);
    printf("Enter the value of k: ");
    
    scanf("%d", &k);

    if (num & (1 << k))
    {
        printf("The %dth bit is set\n", k);
    }
    else
    {
        printf("The %dth bit is not set\n", k);
    }

}