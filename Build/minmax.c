#include <stdio.h>
#include"minmax.h"

void val(int a, int b, int c, int *minVal, int *maxVal) {

    *minVal = a;
    *maxVal = a;

    if (b < *minVal)
        *minVal = b;

    if (c < *minVal)
        *minVal = c;

    if (b > *maxVal)
        *maxVal = b;

    if (c > *maxVal)
        *maxVal = c;
}

int minmax() {

    int lo, hi;

    val(10, 20, 50, &lo, &hi);

    printf("Minimum: %d\n", lo);
    printf("Maximum: %d\n", hi);

    return 0;
}
