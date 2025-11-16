#include <stdio.h>
#include <string.h>

int main() {
    char str[300];
    char maxWord[100] = "";
    int maxLen = 0;

    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = 0;

    int length = strlen(str);
    char word[100];
    int wIndex = 0;

    for (int i = 0; i <= length; i++) {

        if (str[i] != ' ' && str[i] != '\0') {
            word[wIndex++] = str[i];
        } else {
            word[wIndex] = '\0';

            if (wIndex > 0 && wIndex > maxLen) {
                strcpy(maxWord, word);
                maxLen = wIndex;
            }

            wIndex = 0;
        }
    }

    printf("Tu dai nhat: %s\n", maxWord);
    printf("Do dai: %d\n", maxLen);

    return 0;
}
	   


