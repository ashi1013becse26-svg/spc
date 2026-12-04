
Ques : Count Vowels, Consonants, Digits and Spaces (Character Array)
Ans:
#include <stdio.h>
#include <ctype.h>
int main() {
    char s[1000];
    if (!fgets(s, sizeof(s), stdin)) return 0;
    int v = 0, c = 0, d = 0, sp = 0;
    for (int i = 0; s[i] && s[i] != '\n'; i++) {
        char ch = tolower(s[i]);
        if (ch >= 'a' && ch <= 'z') {
            if (ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u') v++;
            else c++;
        } else if (isdigit(ch)) d++;
        else if (ch == ' ') sp++;
    }
    printf("%d %d %d %d\n", v, c, d, sp);
    return 0;
}
