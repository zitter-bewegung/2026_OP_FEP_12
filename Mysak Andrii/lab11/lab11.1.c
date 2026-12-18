#include <stdio.h>

struct Laptop {
    char brand[20];
    float screen;
    char resolution[15];
    char cpu[25];
    int ram;
    char storage_type[15];
    int disk_gb;
    char gpu[25];
    float battery;
    float price;
};

int main(void) {
    struct Laptop laptops[7] = {
        {"ASUS",   15.6, "1920x1080", "Intel Core i5-13420H", 16, "NVMe SSD", 512,  "RTX 4050",      50.0, 36999},
        {"Lenovo", 16.0, "1920x1200", "AMD Ryzen 7 7735HS",   16, "NVMe SSD", 1024, "RTX 4060",      60.0, 42500},
        {"Apple",  13.6, "2560x1664", "Apple M3",              8, "SSD",      256,  "Apple 8-core",  52.6, 46900},
        {"Acer",   15.6, "1920x1080", "AMD Ryzen 5 7535HS",   16, "NVMe SSD", 512,  "RTX 3050",      57.5, 31999},
        {"HP",     14.0, "1920x1080", "Intel Core i7-1355U",  16, "NVMe SSD", 512,  "Intel Iris Xe", 43.0, 33500},
        {"Dell",   15.6, "1920x1080", "Intel Core i3-1215U",   8, "SSD",      256,  "Intel UHD",     41.0, 19500},
        {"MSI",    17.3, "2560x1440", "Intel Core i7-13700H", 32, "NVMe SSD", 1024, "RTX 4070",      90.0, 61999}
    };

    printf("N  | Бренд  | Екран | Роздільн. | Процесор             | ОЗП   | Диск     | Обсяг   | Відеокарта    | АКБ  | Ціна\n");
    printf("--------------------------------------------------------------------------------------------------------------------\n");
    for (int i = 0; i < 7; i++) {
        printf("%-2d | %-6s | %4.1f\" | %-9s | %-20s | %2d ГБ | %-8s | %4d ГБ | %-13s | %4.1f | %.0f грн\n",
               i + 1, laptops[i].brand, laptops[i].screen, laptops[i].resolution,
               laptops[i].cpu, laptops[i].ram, laptops[i].storage_type,
               laptops[i].disk_gb, laptops[i].gpu, laptops[i].battery, laptops[i].price);
    }

    int choice;
    printf("\nВведіть номер ноутбука (1-7): ");
    scanf("%d", &choice);

    if (choice >= 1 && choice <= 7) {
        struct Laptop s = laptops[choice - 1];
        printf("\nОбраний ноутбук #%d:\n", choice);
        printf("Виробник: %s | Дисплей: %.1f\" (%s) | Процесор: %s | ОЗП: %d ГБ\n",
               s.brand, s.screen, s.resolution, s.cpu, s.ram);
        printf("Накопичувач: %s %d ГБ | Відеокарта: %s | Батарея: %.1f Вт*год | Ціна: %.0f грн\n",
               s.storage_type, s.disk_gb, s.gpu, s.battery, s.price);
    } else {
        printf("Невірний номер! Введіть число від 1 до 7.\n");
    }

    return 0;
}