#include <stdio.h>
#include "library.h"
int main(void) {
    printf("Pick a number: ");
    unsigned int number;
    scanf("%d", &number);
    const unsigned int result = superCrispyHash(number);
    printf("Result: %u\n", result);
    return 0;

}
