// Write a code snippet to perform the following operations:
// Check if the kth bit is set or not

#include <stdio.h>


// Function to check if the kth bit is set in a given number
int isKthBitSet(int num, int k)
{
    return (num & (1 << k)) != 0; // Check if the kth bit is set
}

int main()
{
    int num, count, k;
    printf("Enter a decimal number: ");
    scanf("%d", &num);
    printf("Enter the value of k: ");
    scanf("%d", &k);

    if (isKthBitSet(num, k))
    {
        printf("The %dth bit is set\n", k);
    }
    else
    {
        printf("The %dth bit is not set\n", k);
    }

}
