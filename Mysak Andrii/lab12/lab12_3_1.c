#include <stdio.h>
#include <string.h>

int main(void) {
    char lines[20][100];
    int count = 0;
    int total_chars = 0;

    FILE *in = fopen("mfile.txt", "r");
    if (in == NULL) {
        printf("Не вдалося відкрити mfile.txt!\n");
        return 1;
    }

    printf("Вміст файлу mfile.txt:\n");
    while (fgets(lines[count], 100, in) != NULL && count < 20) {
        int len = strlen(lines[count]);
        if (len > 0 && lines[count][len - 1] == '\n') {
            lines[count][len - 1] = '\0';
            len--;
        }
        printf("%s\n", lines[count]);
        total_chars += len;
        count++;
    }
    fclose(in);

    printf("\nКількість рядків: %d\n", count);
    if (count > 0) {
        printf("Середня кількість символів у рядку: %.1f\n", (float)total_chars / count);
    }

    FILE *out = fopen("xfile.txt", "w");
    if (out == NULL) {
        printf("Не вдалося створити xfile.txt!\n");
        return 1;
    }

    for (int i = count - 1; i >= 0; i--) {
        int len = strlen(lines[i]);
        for (int j = len - 1; j >= 0; j--) {
            fputc(lines[i][j], out);
        }
        fputc('\n', out);
    }

    fclose(out);
    return 0;
}
