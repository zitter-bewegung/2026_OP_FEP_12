#include <stdio.h>
#include <string.h>

int main() {
    FILE *f, *x;
    char lines[100][100];
    int n = 0, sum = 0;

    f = fopen("mfile.txt", "r");

    if (f == NULL) {
        printf("Помилка відкриття файлу!");
        return 1;
    }

    while (fgets(lines[n], 100, f) != NULL) {
        printf("%s", lines[n]);
        sum += strlen(lines[n]);
        n++;
    }

    fclose(f);

    printf("\nКількість рядків: %d", n);

    if (n > 0)
        printf("\nСередня кількість символів: %.2f", (float)sum / n);

    x = fopen("xfile.txt", "w");

    if (x == NULL) {
        printf("Помилка створення файлу!");
        return 1;
    }

    for (int i = n - 1; i >= 0; i--) {
        for (int j = strlen(lines[i]) - 1; j >= 0; j--)
            fputc(lines[i][j], x);
    }

    fclose(x);

    printf("\nДані записано у xfile.txt");

    return 0;
}