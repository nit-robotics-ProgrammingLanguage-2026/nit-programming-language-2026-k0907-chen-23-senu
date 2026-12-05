#include <stdio.h>
#include <ctype.h>

int is_palindrome(const char text[])
{
    char filtered[100];
    int count = 0;

    for (int index = 0; text[index] != '\0'; index++) {
        unsigned char character = (unsigned char)text[index];

        if (isalnum(character)) {
            filtered[count++] = (char)tolower(character);
        }
    }

    for (int index = 0; index < count / 2; index++) {
        if (filtered[index] != filtered[count - 1 - index]) {
            return 0;
        }
    }

    return 1;
}

int main(void)
{
    char text[101];

    if (fgets(text, sizeof(text), stdin) != NULL) {
        printf("%s", is_palindrome(text) ? "OK" : "NG");
    }

    return 0;
}