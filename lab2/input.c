// #include <stdio.h>
// #include <string.h>
// int main()
// {
//     FILE *fp = fopen("input.txt", "r");
//     FILE *out = fopen("output.txt", "w");
//     char line[256];
//     while (fgets(line, sizeof(line),fp))
//     {

//         char *pos = strstr(line, "//");
//         if (pos)
//             *pos = '\0'; // truncate at '//'
//         fprintf(out, "%s\n", line);
//     }
//     fclose(fp);
//     fclose(out);
//     printf("Single-line comments removed and saved to output.c\n");
//     return 0;
// }

#include <stdio.h>
int main() {
FILE *fp = fopen("input.txt", "r");
FILE *out = fopen("output.txt", "w");
int c, prev = 0;
int in_comment = 0;
while ((c = fgetc(fp)) != EOF) //end of file
{
if (in_comment) {
if (prev == '*' && c == '/') {
in_comment = 0;
c = 0; // skip closing comment
}
} else {
if (prev == '/' && c == '*') {
in_comment = 1;
c = 0; // skip opening comment
} else {
if (prev) fputc(prev, out);
}
}
prev = c;
}
if (prev && !in_comment)
fputc(prev, out);
fclose(fp);
fclose(out);
printf("Multi-line comments removed and saved to output.c\n");
int a = 20;
int 
return 0;
}

    // TODO: Complete this program
    // ! Check this error
    // ? Why is this value zero?
    // * Important information
    // FIXME: Fix this problem
    // NOTE: Remember this point
    // WARNING: Be careful
    // BUG: This code has a bug
    // HACK: Temporary solution
    // IMPORTANT: Read this carefully 