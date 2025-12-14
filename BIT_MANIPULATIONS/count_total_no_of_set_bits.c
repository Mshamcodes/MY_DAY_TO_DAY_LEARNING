// Write a code snippet to perform the following operations:
// Convert decimal to binary number

#include <stdio.h>

// // function to convert decimal to binary number using the array storage
// // int main ()
// // // void decimaltoBinary()
// // {
// //     int num = 0;
// //     int binary_num[32];
// //     int i = 0;

// //     printf("Enter a decimal number: ");
// //     scanf("%d", &num);
// //     while(num != 0)
// //     {
// //         binary_num[i] = num % 2;
// //         num = num / 2;
// //         i++;
// //     }

// //     for(int j = i - 1; j >= 0; j--)
// //     {
// //         printf("The converted binary number is %d", binary_num[j]);
// //     }
// //     printf("The newly printed binary number is: %d", num);

// //     printf("\n");
// //     return 0;
// // }

// Function to print the binary number

// // driver code 
// int main()
// {
//     int num;
//     printf("Enter a decimal number: ");
//     scanf("%d", &num);
//     decimaltoBinary(num);
//     printf("The binary representation of %d is: ",num);
//     printf("\n");
//     return 0;
// }


// 
// int main ()
// {
//     int num = 0;
//     int i = 0;

//     printf("Enter a decimal number: ");
//     scanf("%d", &num);
//     while(num != 0)
//     {
//         int set_bit = num % 2;
//         if (set_bit == 1)
//         // {
//         //     num = num | (1 << i);
//         // }
//         // else
//         // {
//         //     num = num & ~(1 << i);
//         // }
//         {
//             i++;
//         }
//         num = num / 2;
//         //i++;
//     }
//     printf("The newly printed binary number is: %d", i);

//     printf("\n");
//     return 0;
// }


int main()
{
    int num, count = 0;
    printf("Enter a decimal number: ");
    scanf("%d", &num);
    int temp = num;    // store the number in the temp variable

    while(temp != 0)
    {
        int set_bit = temp & 1;
        if (set_bit == 1)   // if bit is set to 1
        {
            count++;    // increament the count
        } 
        temp = temp >> 1;    // right shift the number by 1
    }
    printf("The newly printed binary number is: %d = %d", num, count);
    return 0;
}



// unsigned int set_bits_count(unsigned int num)
// {
//     unsigned int count = 0;
//     while(num)
//     {
//         count += num & 1;
//         num = num >> 1;
//     }
//     return count;
// }