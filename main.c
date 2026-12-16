#include <stdio.h>

#define MAX_LEN 256

int main() {
    char str[MAX_LEN];

    printf("Variant 16: Remove odd-positioned characters from a string\n");
    printf("Enter an ASCII string: ");

    if (fgets(str, MAX_LEN, stdin) == NULL) {
        printf("Error reading input.\n");
        return 1;
    }

    int len = 0;
    while (str[len] != '\0') {
        if (str[len] == '\n') {
            str[len] = '\0';
            break;
        }
        if ((unsigned char)str[len] > 127) {
            printf("Error: Non-ASCII characters (such as Cyrillic) are not supported.\n");
            return 1;
        }
        len++;
    }

    int writeIdx = 0;
    for (int readIdx = 0; str[readIdx] != '\0'; readIdx++) {
        int position = readIdx + 1; 
        if (position % 2 == 0) {
            str[writeIdx] = str[readIdx];
            writeIdx++;
        }
    }
    str[writeIdx] = '\0'; 

    printf("Result: \"%s\"\n", str);

    return 0;
}