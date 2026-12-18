
#include <stdio.h>

struct Laptop {
    char brand[20], resolution[15], processor[20];
    char disk[15], video[20];
    float display, battery;
    int ram, memory, price;
};

int main() {
    struct Laptop l[7] = {
        {"ASUS", "1920x1080", "Intel", "SSD", "NVIDIA", 15.6, 5, 8, 512, 22000},
        {"Lenovo", "1920x1080", "AMD", "SSD", "AMD", 15.6, 6, 16, 512, 25000},
        {"HP", "1366x768", "Intel", "HDD", "Intel", 14, 4, 8, 256, 18000},
        {"Acer", "1920x1080", "Intel", "SSD", "NVIDIA", 15.6, 5, 16, 512, 24000},
        {"Dell", "1920x1080", "AMD", "SSD", "AMD", 15, 6, 16, 1024, 30000},
        {"Apple", "2560x1600", "M2", "SSD", "Apple", 13.6, 8, 8, 256, 40000},
        {"MSI", "1920x1080", "Intel", "SSD", "NVIDIA", 15.6, 5, 16, 1024, 35000}
    };

    int i, n;

    printf("Список ноутбуків:\n");

    for (i = 0; i < 7; i++)
        printf("%d. %s %d грн\n", i + 1, l[i].brand, l[i].price);

    printf("\nОберіть ноутбук (1-7): ");
    scanf("%d", &n);

    if (n >= 1 && n <= 7) {
        i = n - 1;
        printf("\nВиробник: %s\n", l[i].brand);
        printf("Дисплей: %.1f\n", l[i].display);
        printf("Роздільна здатність: %s\n", l[i].resolution);
        printf("Процесор: %s\n", l[i].processor);
        printf("Оперативна пам'ять: %d GB\n", l[i].ram);
        printf("Накопичувач: %s\n", l[i].disk);
        printf("Обсяг диска: %d GB\n", l[i].memory);
        printf("Відеокарта: %s\n", l[i].video);
        printf("Акумулятор: %.1f год\n", l[i].battery);
        printf("Ціна: %d грн\n", l[i].price);
    } else
        printf("Неправильний номер!");

    return 0;
}
