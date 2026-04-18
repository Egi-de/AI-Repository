#include <stdio.h>

#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main() {
    int x = 5, y = 10;
    int result = MAX(x + 1, y);
    printf("Max is: %d\n", result);
    return 0;
}