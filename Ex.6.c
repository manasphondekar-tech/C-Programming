// Manas Vithal Phondekar
// 251P125/47
// Div - D
// Branch - Computer Eng

#include <stdio.h>

void Counter()
{
    static int count = 0;
    count++;
    printf("Count = %d\n", count);
}

int main()
{
    Counter();
    Counter();
    Counter();

    return 0;
}