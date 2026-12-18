#include <stdio.h>
#include <string.h>

int main(void) {
    FILE *in = fopen("mfile.txt", "r"), *out = fopen("xfile.txt", "w");
    char s[50][100];
    int n = 0, sum = 0, len;

    while (fgets(s[n], 100, in)) {
        printf("%s", s[n]);
        len = strlen(s[n]);
        if (s[n][len - 1] == '\n') s[n][--len] = '\0';
        sum += len;
        n++;
    }

    printf("\nRows: %d\nAverage length: %.2f\n", n, (float)sum / n);

    for (int i = n - 1; i >= 0; i--) {
        for (int j = strlen(s[i]) - 1; j >= 0; j--) fputc(s[i][j], out);
        fputc('\n', out);
    }

    fclose(in);
    fclose(out);
    return 0;
}