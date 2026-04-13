#include <stdio.h>

int main(void)
{
    /* Original string */
    char str[] = "hello";

    /* Variable used to find string length */
    int i = 0;

    /* Move until end of string */
    while (str[i] != '\0') {
        i++;
    }

    printf("Reversed string: ");

    /* Print characters from last to first */
    for (i = i - 1; i >= 0; i--) {
        printf("%c", str[i]);
    }

    /* Print new line at the end */
    printf("\n");
    return 0;
}
