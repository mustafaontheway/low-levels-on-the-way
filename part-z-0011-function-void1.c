#include <stdio.h>

void greeting(char name[]) {
    
    printf("Hi %s!\n", name);
}


int main() {

    greeting("Aygul");
}

// Hi Aygul!


// gcc main.c -o program ; .\program.exe
