#include <stdio.h>

int main() {

    int x = 22;
    int y = 7;

    int div1 = x / y;

    printf("Int div result: %d\n", div1);

    float div2 = (float) x / y;

    printf("Float div result: %f\n", div2);

    double div3 = x / (double) y;

    printf("Double div result: %.10lf\n", div3);
}

// Int div result: 3
// Float div result: 3.142857
// Double div result: 3.1428571429


// gcc main.c -o program ; .\program.exe
