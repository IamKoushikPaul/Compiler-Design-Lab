#include<stdio.h>

int main() {
    char str[100] = "Hello, World!";
    int i = 0;
    printf("String elements: ");
    while (str[i] !='\0') {
        printf("%c", str[i]);
        i++;
    }
    printf("\n");
    return 0;
}