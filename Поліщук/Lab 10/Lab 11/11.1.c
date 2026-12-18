
#include <stdio.h>

struct Player {
    char surname[30], name[30];
    int height, weight, age;
};

int main() {
    struct Player p[7], t;
    int i, j;
    for (i = 0; i < 7; i++) {
        printf("\nВведіть прізвище, ім'я, зріст, масу та вік:\n");
        scanf("%29s %29s %d %d %d",
        p[i].surname, p[i].name,
        &p[i].height, &p[i].weight, &p[i].age);
    }
    for (i = 0; i < 6; i++)
        for (j = 0; j < 6 - i; j++)
            if (p[j].age < p[j+1].age) {
                t = p[j];
                p[j] = p[j+1];
                p[j+1] = t;
            }
    printf("\nПрізвище\tІм'я\tЗріст\tМаса\tВік\n");
    for (i = 0; i < 7; i++)
        printf("%s\t%s\t%d\t%d\t%d\n",
        p[i].surname, p[i].name, p[i].height,
        p[i].weight, p[i].age);

    return 0;
}
