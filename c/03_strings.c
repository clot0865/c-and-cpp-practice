/*
 * 03_strings.c
 * Topics: strings as character arrays, reverse, palindrome, vowels
 */
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int countVowels(const char *s) {
    int count = 0;
    for (int i = 0; s[i] != '\0'; i++) {
        char c = tolower((unsigned char)s[i]);
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') count++;
    }
    return count;
}

void reverseString(char *s) {
    int left = 0;
    int right = (int)strlen(s) - 1;
    while (left < right) {
        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;
        left++;
        right--;
    }
}

int isPalindrome(const char *s) {
    int left = 0;
    int right = (int)strlen(s) - 1;
    while (left < right) {
        if (tolower((unsigned char)s[left]) != tolower((unsigned char)s[right])) return 0;
        left++;
        right--;
    }
    return 1;
}

int main(void) {
    char word[] = "Programming";
    printf("Word: %s\n", word);
    printf("Length: %zu\n", strlen(word));
    printf("Vowels: %d\n", countVowels(word));

    reverseString(word);
    printf("Reversed: %s\n", word);

    const char *tests[] = {"madam", "level", "garvit", "racecar"};
    printf("\nPalindrome check:\n");
    for (int i = 0; i < 4; i++) {
        printf("  %-8s -> %s\n", tests[i], isPalindrome(tests[i]) ? "palindrome" : "not palindrome");
    }
    return 0;
}
