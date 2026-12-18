#include <stdio.h>

int main(void) {
    FILE *fp = fopen("mfile.txt", "w");
    char str[100];

    if (fp == NULL) {
        printf("pomylka vidkruttya faylu\n");
        return 1;
    }

    printf("Vvedit' 10 strichok:\n");
    for (int i = 0; i < 10; i++) {
        fgets(str, 100, stdin);
        fputs(str, fp);
    }

    fclose(fp);
    printf("Hotovo\n");
    return 0;
}