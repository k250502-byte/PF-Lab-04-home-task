#include <stdio.h>

int main() {
    char ch;
    int vowel = 0, consonant = 0;

    printf("Enter 3 characters individually:\n");

    for (int i = 0; i < 3; i++) {
        printf("Enter character %d: ", i + 1);
        scanf(" %c", &ch);  

        if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
                ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') {
                printf("The entered character is a vowel\n");
                vowel++;
            } else {
                printf("The entered character is a consonant\n");
                consonant++;
            }
        } else {
            printf("Wrong character (not an alphabet)\n");
        }
    }

    printf("\nThe number of vowels are: %d\n", vowel);
    printf("The number of consonants are: %d\n", consonant);

    return 0;
}
