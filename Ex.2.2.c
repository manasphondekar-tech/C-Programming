// Manas Phondekar. UIN: 251P125, class: F.E. Div: D
#include <stdio.h>

int main() {

int start, end, i, sum=0;

printf("Enter the starting number: ");

scanf("%d", &start);

printf("Enter the ending number: ");

scanf("%d", &end);

for(i=start; i<=end; i++){

if(i%2!=0) {

sum = sum + i;} }

printf("The sum of all odd numbers between %d and %d is: %d", start, end, sum);

return 0;

}