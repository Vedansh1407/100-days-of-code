#include <stdio.h>
#include <string.h>

int lengthOfLongestSubstring(const char *s) {
    int lastSeen[256];
    for (int i = 0; i < 256; i++) {
        lastSeen[i] = -1; // Initialize all characters as unseen
    }

    int maxLen = 0;
    int left = 0;

    for (int right = 0; s[right] != '\0'; right++) {
        unsigned char ch = (unsigned char)s[right];

        // If the character was seen inside the current window, shrink from the left
        if (lastSeen[ch] >= left) {
            left = lastSeen[ch] + 1;
        }

        // Update the character's latest index
        lastSeen[ch] = right;

        // Calculate current window length and update maxLen
        int currentLen = right - left + 1;
        if (currentLen > maxLen) {
            maxLen = currentLen;
        }
    }

    return maxLen;
}

int main(void) {
    char s[1000];

    printf("Enter a string: ");
    if (fgets(s, sizeof(s), stdin) != NULL) {
        // Remove trailing newline character read by fgets
        s[strcspn(s, "\n")] = '\0';

        printf("%d\n", lengthOfLongestSubstring(s));
    }

    return 0;
}
