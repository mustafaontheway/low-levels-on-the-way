#include <stdio.h>
#include <math.h>

int main() {

    int x = 64;
    int y = 3;

    float pow1 = pow(x, 1.0 / y);

    printf("Pow result: %f\n", pow1);
}

// Pow result: 4.000000

// gcc main.c -o program ; .\program.exe
