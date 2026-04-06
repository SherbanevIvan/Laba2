#include <stdio.h>
#include <string.h>

typedef struct {
    char name[50];
    int age;
    float average;
} Student;

int main() {
    Student s1;
    
    printf("=== Ввод данных студента ===\n");
    printf("Введите имя: ");
    fgets(s1.name, sizeof(s1.name), stdin);
    s1.name[strcspn(s1.name, "\n")] = 0;
    
    printf("Введите возраст: ");
    scanf("%d", &s1.age);
    
    printf("Введите средний балл: ");
    scanf("%f", &s1.average);
    
    printf("\n=== Введённые данные ===\n");
    printf("Имя: %s\n", s1.name);
    printf("Возраст: %d\n", s1.age);
    printf("Средний балл: %.2f\n", s1.average);
    
    return 0;
}