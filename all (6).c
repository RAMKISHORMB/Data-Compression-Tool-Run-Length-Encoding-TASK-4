#include <stdio.h>
#include <string.h>

void compress(char str[]) {
    int count;
    for (int i = 0; str[i]; i++) {
        count = 1;
        while (str[i] == str[i + 1]) {
            count++;
            i++;
        }
        printf("%c%d", str[i], count);
    }
    printf("\n");
}

int main() {
    char str[100];
    printf("Enter string to compress: ");
    scanf("%s", str);
    printf("Compressed Output: ");
    compress(str);
    return 0;
}