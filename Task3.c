#include <stdio.h>
#include <string.h>

typedef struct {
    int day;
    int month;
    int year;
} Date;

typedef struct {
    char name[50];
    Date birthDate;
} Person;

int main() {
    int n;
    printf("Сколько людей ввести? ");
    scanf("%d", &n);
    getchar();
    
    Person people[n];
    
    for (int i = 0; i < n; i++) {
        printf("\n=== Человек %d ===\n", i+1);
        printf("Имя: ");
        fgets(people[i].name, sizeof(people[i].name), stdin);
        people[i].name[strcspn(people[i].name, "\n")] = 0;
        
        printf("Дата рождения (день месяц год): ");
        scanf("%d %d %d", &people[i].birthDate.day, &people[i].birthDate.month, &people[i].birthDate.year);
        getchar();
    }
    
    printf("\n=== Все люди ===\n");
    for (int i = 0; i < n; i++) {
        printf("%s, родился: %02d.%02d.%d\n", 
               people[i].name,
               people[i].birthDate.day,
               people[i].birthDate.month,
               people[i].birthDate.year);
    }
    
    printf("\n=== Родившиеся после 2000 года ===\n");
    for (int i = 0; i < n; i++) {
        if (people[i].birthDate.year > 2000) {
            printf("%s, %02d.%02d.%d\n", 
                   people[i].name,
                   people[i].birthDate.day,
                   people[i].birthDate.month,
                   people[i].birthDate.year);
        }
    }
    
    return 0;
}