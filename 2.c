#include <stdio.h>
#include <string.h>

void reverseString(char *s, int sSize) {
    int left = 0, right = sSize - 1;

    while (left < right) {
        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;

        left++;
        right--;
    }
}

int main() {
    char s[200];

    printf("Enter a word: ");
    scanf("%199s", s);   // read word safely

    int len = strlen(s);

    reverseString(s, len);

    printf("Reversed word: %s\n", s);

    return 0;
}

