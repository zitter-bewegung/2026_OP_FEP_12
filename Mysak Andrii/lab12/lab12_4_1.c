#include <stdio.h>

void copy_file(char *from, char *to) {
    FILE *src = fopen(from, "rb");
    FILE *dst = fopen(to, "wb");

    if (src == NULL || dst == NULL) {
        printf("Помилка відкриття файлу!\n");
        if (src != NULL) fclose(src);
        if (dst != NULL) fclose(dst);
        return;
    }

    char buffer[1024];
    int bytes;
    while ((bytes = fread(buffer, 1, sizeof(buffer), src)) > 0) {
        fwrite(buffer, 1, bytes, dst);
    }

    fclose(src);
    fclose(dst);
    printf("Файл %s скопійовано у %s\n", from, to);
}

int main(void) {
    copy_file("image.jpg", "image_copy.jpg");
    copy_file("document.pdf", "document_copy.pdf");
    return 0;
}
