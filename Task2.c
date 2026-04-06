#include <stdio.h>
#include <string.h>

typedef struct {
    char name[50];
    int age;
    float average;
} Student;

int main() {
    Student students[5];
    
    printf("=== Заполнение массива из 5 студентов ===\n");
    for (int i = 0; i < 5; i++) {
        printf("\nСтудент %d:\n", i+1);
        
        printf("  Имя: ");
        getchar(); // чистим буфер после предыдущего ввода
        fgets(students[i].name, sizeof(students[i].name), stdin);
        students[i].name[strcspn(students[i].name, "\n")] = 0;
        
        printf("  Возраст: ");
        scanf("%d", &students[i].age);
        
        printf("  Средний балл: ");
        scanf("%f", &students[i].average);
    }
    
    // Вывод всех студентов
    printf("\n=== Список студентов ===\n");
    for (int i = 0; i < 5; i++) {
        printf("%d. %s, %d лет, средний балл: %.2f\n", 
               i+1, students[i].name, students[i].age, students[i].average);
    }
    
    // Поиск студента с максимальным средним баллом
    int maxIndex = 0;
    for (int i = 1; i < 5; i++) {
        if (students[i].average > students[maxIndex].average) {
            maxIndex = i;
        }
    }
    
    printf("\n=== Студент с максимальным средним баллом ===\n");
    printf("%s, средний балл: %.2f\n", students[maxIndex].name, students[maxIndex].average);
    
    return 0;
}