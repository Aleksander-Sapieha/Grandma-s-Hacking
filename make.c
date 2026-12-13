#include <stdio.h>
#include <stdlib.h>

int main(void){
    system("mkdir -p build");
    system("gcc -o build/grandma src/main.c");
    system("cp -r src/public build/");
    puts("Build complete.");
    return 0;
}