//Manas Phondekar UIN:-251P125, Year-F.E, div:-D

#include <stdio.h>

int main() {

    int num, mod;

    printf("Enter a number: ");

    scanf("%d", &num);

    mod = num % 2;

    (mod > 0 ? printf("The given number is odd"): printf("The given number is even"));

    return 0;
}
