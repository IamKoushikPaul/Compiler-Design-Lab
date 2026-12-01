
#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <stdlib.h>
#include <ctype.h>

bool isDelimiter(char ch) {
    if (ch == ' ' || ch == '+' || ch == ';' || ch == '=') {
        return true;
    }
    return false;
}

bool isOperator(char ch) {
    if (ch == '+' || ch == '=') {
        return true;
    }
    return false;
}

bool validIdentifier(char* str) {
    if (str[0] == '0' ||   str[0] == '1'|| isDelimiter(str[0])) {
        return false;
    }
    return true;
}

bool isKeyword(char* str) {
    if (!strcmp(str, "int")) {
        return true;
    }
    return false;
}

bool isInteger(char* str) {
    int len = strlen(str);
    if (len == 0) return false;

    for (int i = 0; i < len; i++) {
if (str[i] < '0' || str[i] > '9' || (str[i] == '-' && i > 0)) {
return false;
}
    }
    return true;
}
bool isRealNumber(char* str) {
int len = strlen(str);
bool hasDecimal = false;
if (len == 0) return false;
for (int i = 0; i < len; i++) {
if ((str[i] < '0' || str[i] > '9') && str[i] != '.') {
return false;
}
if (str[i] == '.') {
hasDecimal = true;
}
}
return hasDecimal;
}

char* subString(char* str, int left, int right) {
    int i;
    char* subStr = (char*)malloc(sizeof(char) * (right - left + 2));

    for (i = left; i <= right; i++) {
        subStr[i - left] = str[i];
    }

    subStr[right - left + 1] = '\0';
    return subStr;
}

void parse(char* str) {
    int left = 0, right = 0;
    int len = strlen(str);

    while (right <= len && left <= right) {
        if (isDelimiter(str[right]) == false) {
                right++;
                    }
        else if (isDelimiter(str[right]) == false) {
            right++;
        }

        if (isDelimiter(str[right]) == true && left == right) {
            if (isOperator(str[right]) == true) {
                printf("'%c' IS AN OPERATOR\n", str[right]);
            }
            right++;
            left = right;
        }
        else if ((isDelimiter(str[right]) == true && left != right) ||

            (right == len && left != right)) {
                char* subStr = subString(str, left, right - 1);
                if (isKeyword(subStr) == true) {
                    printf("'%s' IS A KEYWORD\n", subStr);
                } else if (isInteger(subStr) == true) {
                printf("'%s' IS AN INTEGER\n", subStr);
                } else if (isRealNumber(subStr) == true) {
                printf("'%s' IS A REAL NUMBER\n", subStr);
                } else if (validIdentifier(subStr) == true &&

                isDelimiter(str[right - 1]) == false) {

                printf("'%s' IS A VALID IDENTIFIER\n", subStr);
            } else if (validIdentifier(subStr) == false &&

            isDelimiter(str[right - 1]) == false) {

            printf("'%s' IS NOT A VALID IDENTIFIER\n", subStr);
        }

            free(subStr);
            left = right;
        }
    }
}

int main() {
    char str[100] = "int C + D = 10;";

    printf("Input String: %s\n\n", str);
    parse(str);

    return 0;
}
