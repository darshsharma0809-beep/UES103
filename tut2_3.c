#include <stdio.h>

int main() {
    printf("Hello World!\n");            // new line
    printf("Hello\tWorld!\n");           // tab space between words
    printf("Hello\bWorld!\n");           // backspace removes 'o' in Hello

    // Explanation:
    // \n = new line
    // \t = tab
    // \b = backspace (removes previous character)

    return 0;
}

