#include <stdio.h>

int main() {
    FILE *f1, *f2;
    char name[100];
    char data[1024];
    int size;

    printf("Введіть назву файлу: ");
    scanf("%99s", name);
    f1 = fopen(name, "rb");
    if (f1 == NULL) {
        printf("Помилка відкриття файлу!");
        return 1;
    }

    f2 = fopen("copy_file", "wb");
    if (f2 == NULL) {
        printf("Помилка створення копії!");
        fclose(f1);
        return 1;
    }
    while ((size = fread(data, 1, 1024, f1)) > 0) {
        fwrite(data, 1, size, f2);
    }
    fclose(f1);
    fclose(f2);
    printf("Файл успішно скопійовано!");

    return 0;
}