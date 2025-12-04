// Manas Vithal Phondekar
// 251P125/47
// Div - D
// Branch - Computer Eng

#include <stdio.h>

int main() {
    char str[100];
    int i = 0;

    printf("Enter a string: ");
    scanf("%s", str);

    while (str[i] != '\0') {
        i++;
    }

    printf("Length = %d", i);

    return 0;
}