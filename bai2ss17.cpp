#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[200];
    int choice;

    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = 0;

    printf("Menu:\n");
    printf("1. Chuoi chu hoa\n");
    printf("2. Chuoi chu thuong\n");
    printf("Nhap lua chon: ");
    scanf("%d", &choice);

    if (choice == 1) {
        for (int i = 0; i < strlen(str); i++) {
            str[i] = toupper(str[i]);
        }
        printf("Chuoi sau khi chuyen sang chu hoa: %s\n", str);
    }
    else if (choice == 2) {
        for (int i = 0; i < strlen(str); i++) {
            str[i] = tolower(str[i]);
        }
        printf("Chuoi sau khi chuyen sang chu thuong: %s\n", str);
    }
    else {
        printf("Lua chon khong hop le!\n");
    }

    return 0;
}
	   


