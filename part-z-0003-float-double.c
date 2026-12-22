#include <stdio.h>

int main() {

    double pi1 = 22.0 / 7.0; 

    printf("Pi val: %.20lf\n", pi1); 

    float pi2 = 22.0f / 7.0f; 

    printf("Pi val: %.20f\n", pi2); 

    return 0;
}

// Pi val: 3.14285714285714279370
// Pi val: 3.14285707473754882812


// gcc main.c -o program ; .\program.exe
