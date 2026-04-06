#include <stdio.h>
#include <string.h>

typedef enum {
    MONDAY, TUESDAY, WEDNESDAY, THURSDAY, FRIDAY, SATURDAY, SUNDAY
} Day;

typedef struct {
    char task[100];
    Day day;
} Schedule;

int main() {
    Schedule s;
    
    printf("Введите задачу: ");
    fgets(s.task, sizeof(s.task), stdin);
    s.task[strcspn(s.task, "\n")] = 0;
    
    int dayNum;
    printf("Введите день недели (0-6, где 0-пн, 6-вс): ");
    scanf("%d", &dayNum);
    s.day = (Day)dayNum;
    
    printf("\n=== Задача ===\n");
    printf("Задача: %s\n", s.task);
    printf("День: ");
    switch(s.day) {
        case MONDAY: printf("понедельник\n"); break;
        case TUESDAY: printf("вторник\n"); break;
        case WEDNESDAY: printf("среда\n"); break;
        case THURSDAY: printf("четверг\n"); break;
        case FRIDAY: printf("пятница\n"); break;
        case SATURDAY: printf("суббота\n"); break;
        case SUNDAY: printf("воскресенье\n"); break;
    }
    
    return 0;
}