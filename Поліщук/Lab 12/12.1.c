#include <stdio.h>

int main() {
    FILE *f;
    char text[100];

    f = fopen("mfile.txt", "w");

    if (f == NULL) {
        printf("Помилка відкриття файлу!");
        return 1;
    }

    for (int i = 0; i < 10; i++) {
        printf("Введіть рядок: ");
        fgets(text, 100, stdin);
        fputs(text, f);
    }

    fclose(f);

    printf("Дані записано у файл!");

    return 0;
}