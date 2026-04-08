//
// Created by LAWRENCE DIKE on 18/03/2026.
//

#include <stdio.h>
#include <string.h>
#include <ctype.h>

void reverseString(char src[], char dest[]) {
    int len = strlen(src);
    for (int i = 0; i < len; i++) {
        dest[i] = src[len - 1 - i];
    }
    dest[len] = '\0';
}

int countVowels(char str[]) {
    int count = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        char ch = tolower(str[i]);
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
            count++;
        }
    }
    return count;
}

int isPalindrome(char str[]) {
    int left = 0;
    int right = strlen(str) - 1;

    while (left < right) {
        if (tolower(str[left]) != tolower(str[right])) {
            return 0;
        }
        left++;
        right--;
    }
    return 1;
}

int main() {
    char str[100];
    char reversed[100];

    printf("Enter a string: ");
    if (fgets(str, sizeof(str), stdin) != NULL) {
        // Remove the trailing newline character that fgets might read
        str[strcspn(str, "\n")] = '\0';

        reverseString(str, reversed);
        printf("Reversed string: %s\n", reversed);

        int vowels = countVowels(str);
        printf("Number of vowels: %d\n", vowels);

        if (isPalindrome(str)) {
            printf("The string is a palindrome.\n");
        } else {
            printf("The string is not a palindrome.\n");
        }
    }

    return 0;
}