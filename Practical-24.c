//Reverse Each Word of a Sentence
#include <stdio.h>
#include <string.h>
void reverse(char *start, char *end) {
    while (start < end) {
        char temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
    }
}
int main() {
    char str[205];
    if (fgets(str, sizeof(str), stdin) != NULL) {
        size_t len = strlen(str);
        if (len > 0 && str[len - 1] == '\n') {
            str[len - 1] = '\0';
        }
        char *start = str;
        char *temp = str;
        while (*temp) {
         if (*temp == ' ') {
                reverse(start, temp - 1);
                start = temp + 1;
            }
            temp++;
        }
        reverse(start, temp - 1);
        printf("%s\n", str);
    }
    return 0;
}
