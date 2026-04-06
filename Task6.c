#include <stdio.h>

typedef union {
    int i;
    float f;
    char c;
} Data;

typedef struct {
    Data value;
    int type; // 0=int, 1=float, 2=char
} TypedValue;

int main() {
    TypedValue tv;
    int choice;
    
    printf("Что ввести? (0-int, 1-float, 2-char): ");
    scanf("%d", &choice);
    tv.type = choice;
    
    switch(choice) {
        case 0:
            printf("Введите int: ");
            scanf("%d", &tv.value.i);
            printf("int: %d\n", tv.value.i);
            break;
        case 1:
            printf("Введите float: ");
            scanf("%f", &tv.value.f);
            printf("float: %f\n", tv.value.f);
            break;
        case 2:
            printf("Введите char: ");
            scanf(" %c", &tv.value.c);
            printf("char: %c\n", tv.value.c);
            break;
        default:
            printf("Неверный выбор\n");
    }
    
    return 0;
}