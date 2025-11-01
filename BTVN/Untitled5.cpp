#include <stdio.h>
#include <string.h>
int main() {
    char str[100];
    printf("Nhap chuoi ky tu: ");
    fgets(str, sizeof(str), stdin);

    size_t len = strlen(str);
    if (len > 0 && str[len - 1] == '\n') {
        str[len - 1] = '\0';
    }

    printf("Do dai cua chuoi: %lu\n", strlen(str));
    if (strcmp(str, "hello") == 0) {
        printf("Chuoi giong voi \"hello\".\n");
    } else {
        printf("Chuoi khac \"hello\".\n");
    }
    return 0;
}
