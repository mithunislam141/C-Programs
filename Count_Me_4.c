#include <stdio.h>
#include <string.h>
int main() {
    char s[10001];
    scanf("%s", s);
    
    int alphabets[26] = {0};
    int length = strlen(s);

    for (int i = 0; i < length; i++) {
        alphabets[s[i] - 'a']++;
    }

    for (int i = 0; i < 26; i++) {
        if (alphabets[i] > 0) {
            printf("%c - %d\n", i + 'a', alphabets[i]);
        }
    }
    return 0;
}