#include <stdio.h>

struct Laptop {
    char brand[20];
    float screen;
    char res[15];
    char cpu[20];
    int ram;
    char disk[10];
    int gb;
    char gpu[20];
    int vat;
    int price;
} a[7] = {
    {"ASUS",   15.6, "1920x1080", "i5", 16, "SSD", 512,  "RTX3050", 76, 850},
    {"Lenovo", 14.0, "1920x1200", "R7", 16, "SSD", 1024, "Radeon",  75, 990},
    {"Apple",  13.6, "2560x1664", "M3", 16, "SSD", 512,  "Apple",   53, 1100},
    {"Dell",   15.6, "1920x1080", "i7", 32, "SSD", 1024, "RTX4060", 86, 1350},
    {"HP",     16.0, "2560x1600", "R9", 32, "SSD", 1024, "RTX4070", 83, 1600},
    {"Acer",   15.6, "1920x1080", "i5", 16, "SSD", 512,  "RTX4050", 57, 800},
    {"MSI",    17.3, "2560x1440", "i7", 16, "SSD", 1024, "RTX4060", 54, 1300}
};

int main(void) {
    int i, k;

    for (i = 0; i < 7; i++) {
        printf("%d. %s %.1f %s %s %dGB %s %dGB %s %dWh $%d\n",
               i + 1, a[i].brand, a[i].screen, a[i].res, a[i].cpu,
               a[i].ram, a[i].disk, a[i].gb, a[i].gpu, a[i].vat, a[i].price);
    }

    printf("\nНомер ноутбука (1-7): ");
    scanf("%d", &k);
    k--;

    printf("\nВиробник: %s\n", a[k].brand);
    printf("Дисплей: %.1f\n", a[k].screen);
    printf("Роздільна здатність: %s\n", a[k].res);
    printf("Процесор: %s\n", a[k].cpu);
    printf("ОЗП: %d ГБ\n", a[k].ram);
    printf("Накопичувач: %s\n", a[k].disk);
    printf("Обсяг диска: %d ГБ\n", a[k].gb);
    printf("Відеокарта: %s\n", a[k].gpu);
    printf("Акумулятор: %d Вт*год\n", a[k].vat);
    printf("Ціна: $%d\n", a[k].price);

    return 0;
}