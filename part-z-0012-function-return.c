#include <stdio.h>

int total(int x, int y) {

    return x + y;
}


int main() {

    int t1 = total(-5, 65555111);

    printf("%d", t1);
}

// 65555106


// gcc main.c -o program ; .\program.exe
