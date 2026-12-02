#include <stdio.h>
#include <string.h>

int isAnagram(const char *s, const char *t) {
    // Anagrams must have the exact same length
    if (strlen(s) != strlen(t)) {
        return 0;
    }

    int freq[26] = {0};

    // Increment count for characters in s, decrement for characters in t
    for (int i = 0; s[i] != '\0'; i++) {
        freq[s[i] - 'a']++;
        freq[t[i] - 'a']--;
    }

    // If all counts return to 0, both strings have identical character frequencies
    for (int i = 0; i < 26; i++) {
        if (freq[i] != 0) {
            return 0;
        }
    }

    return 1;
}

int main(void) {
    char s[1000], t[1000];

    printf("Enter first string: ");
    scanf("%999s", s);

    printf("Enter second string: ");
    scanf("%999s", t);

    if (isAnagram(s, t)) {
        printf("Anagram\n");
    } else {
        printf("Not Anagram\n");
    }

    return 0;
}
