#include <stdio.h>

struct Player {
    char surname[30];
    char name[30];
    float height;
    float weight;
    int age;
    char hair[20];
};

int main() {
    struct Player a[7];
    struct Player temp;

    for (int i = 0; i < 7; i++) {
        printf("Гравець %d (Прізвище ім'я зріст маса вік волосся): ", i + 1);
        scanf("%s %s %f %f %d %s",
              a[i].surname,
              a[i].name,
              &a[i].height,
              &a[i].weight,
              &a[i].age,
              a[i].hair);
    }

    for (int i = 0; i < 6; i++) {
        for (int j = 0; j < 6 - i; j++) {
            if (a[j].age < a[j + 1].age) {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }

    printf("\nСписок за спаданням віку:\n");
    for (int i = 0; i < 7; i++) {
        printf("%s %s | Зріст: %.0f | Маса: %.0f | Вік: %d | Волосся: %s\n",
               a[i].surname, a[i].name, a[i].height, a[i].weight, a[i].age, a[i].hair);
    }

    return 0;
}