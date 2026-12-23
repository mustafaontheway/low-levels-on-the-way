#include <stdio.h>

int main() {

    // 1 -> true, 0 -> false

    int x = 64;
    int y = 3;

    bool r1 = x > y && y != 0;

    printf("%d\n", r1);

    bool r2 = x == y || y < 0;

    printf("%d\n", r2);
}

// 1
// 0

// gcc main.c -o program ; .\program.exe
