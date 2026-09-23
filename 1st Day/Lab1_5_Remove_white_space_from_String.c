#include <stdio.h>

int main() {
    char str[100] = "A B C D";
    char result[100];
    int i = 0;
    int j = 0;

    while (str[i] != '\0') {
        if (str[i] != ' ') {
            result[j] = str[i];
            j++;
        }
        i++;
    }
    result[j] = '\0';
    printf("String after removing spaces: %s\n", result);
    return 0;
}