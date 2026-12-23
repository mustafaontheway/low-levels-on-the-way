#include <stdio.h>

int main() {

    int x = 64;
    int y = 3;

    int temp;

    // x = y;
    // y = x;
    // printf("x: %d and y: %d", x, y); // x: 3 and y: 3

    temp = x;

    x = y;

    y = temp;

    printf("x: %d and y: %d", x, y); // x: 3 and y: 64
}

// gcc main.c -o program ; .\program.exe
