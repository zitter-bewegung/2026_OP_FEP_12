#include <stdio.h>

int main(void) {
    FILE *in, *out;
    char buf[1024];
    int n;

    in = fopen("laba 12.pdf", "rb");
    out = fopen("laba 12_copy.pdf", "wb");
    if (in && out) {
        while ((n = fread(buf, 1, 1024, in)) > 0) fwrite(buf, 1, n, out);
        fclose(in);
        fclose(out);
    }

    in = fopen("mavpa.jpg", "rb");
    out = fopen("mavpa_copy.jpg", "wb");
    if (in && out) {
        while ((n = fread(buf, 1, 1024, in)) > 0) fwrite(buf, 1, n, out);
        fclose(in);
        fclose(out);
    }

    return 0;
}