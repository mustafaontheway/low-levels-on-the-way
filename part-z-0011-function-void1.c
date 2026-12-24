#include <stdio.h>

void greeting(char name[]) {
    
    printf("Hi %s!\n", name);
}


int main() {

    greeting("Aygul");

    return 0;
}

// Hi Aygul!

// gcc main.c -o program ; .\program.exe
