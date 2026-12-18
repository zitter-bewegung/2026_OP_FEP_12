#include <stdio.h>

struct Player {
    char surname[30];
    char name[30];
    float height;
    float weight;
    int age;
    char hair[20];
};

int main(void) {
    struct Player team[7];
    struct Player temp;

    for (int i = 0; i < 7; i++) {
        printf("Гравець %d (Прізвище Ім'я Зріст Маса Вік Волосся): ", i + 1);
        scanf("%s %s %f %f %d %s",
              team[i].surname, team[i].name,
              &team[i].height, &team[i].weight,
              &team[i].age, team[i].hair);
    }

    for (int i = 0; i < 6; i++) {
        for (int j = 0; j < 6 - i; j++) {
            if (team[j].age < team[j + 1].age) {
                temp = team[j];
                team[j] = team[j + 1];
                team[j + 1] = temp;
            }
        }
    }

    printf("\nСписок гравців за зменшенням віку:\n");
    for (int i = 0; i < 7; i++) {
        printf("%d. %s %s | Зріст: %.0f см | Маса: %.0f кг | Вік: %d | Волосся: %s\n",
               i + 1, team[i].surname, team[i].name,
               team[i].height, team[i].weight,
               team[i].age, team[i].hair);
    }

    return 0;
}