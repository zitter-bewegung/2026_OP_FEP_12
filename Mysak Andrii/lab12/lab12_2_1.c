#include <stdio.h>

int main(void) {
    char line[100];
    FILE *f = fopen("mfile.txt", "w");

    if (f == NULL) {
        printf("Не вдалося створити файл!\n");
        return 1;
    }

    for (int i = 0; i < 10; i++) {
        printf("Рядок %d: ", i + 1);
        fgets(line, sizeof(line), stdin);
        fputs(line, f);
    }

    fclose(f);
    printf("Дані успішно записано у файл mfile.txt\n");
    return 0;
}
