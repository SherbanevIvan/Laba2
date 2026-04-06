#include <stdio.h>
#include <string.h>
#include <stdlib.h>

typedef enum {
    FRESHMAN, SOPHOMORE, JUNIOR, SENIOR
} Course;

typedef struct {
    char name[50];
    int age;
    Course course;
    float average;
} Student;

void addStudent(Student **students, int *count, int *capacity) {
    if (*count >= *capacity) {
        *capacity = (*capacity == 0) ? 2 : *capacity * 2;
        *students = (Student*)realloc(*students, *capacity * sizeof(Student));
        if (*students == NULL) {
            printf("Ошибка выделения памяти!\n");
            exit(1);
        }
        printf("Размер увеличен до %d\n", *capacity);
    }
    
    Student *s = &(*students)[*count];
    printf("\n=== Добавление студента ===\n");
    printf("Имя: ");
    getchar();
    fgets(s->name, sizeof(s->name), stdin);
    s->name[strcspn(s->name, "\n")] = 0;
    
    printf("Возраст: ");
    scanf("%d", &s->age);
    
    int courseChoice;
    printf("Курс (0-младший,1-средний,2-старший,3-выпускник): ");
    scanf("%d", &courseChoice);
    s->course = (Course)courseChoice;
    
    printf("Средний балл: ");
    scanf("%f", &s->average);
    
    (*count)++;
    printf("Студент добавлен!\n");
}

void printStudents(Student *students, int count) {
    if (count == 0) {
        printf("Список студентов пуст\n");
        return;
    }
    
    printf("\n=== Список студентов ===\n");
    for (int i = 0; i < count; i++) {
        const char* courseName;
        switch(students[i].course) {
            case FRESHMAN: courseName = "младший"; break;
            case SOPHOMORE: courseName = "средний"; break;
            case JUNIOR: courseName = "старший"; break;
            case SENIOR: courseName = "выпускник"; break;
            default: courseName = "неизвестно";
        }
        printf("%d. %s, %d лет, %s курс, средний балл: %.2f\n",
               i+1, students[i].name, students[i].age, courseName, students[i].average);
    }
}

void searchByName(Student *students, int count) {
    if (count == 0) {
        printf("Список пуст\n");
        return;
    }
    
    char searchName[50];
    printf("Введите имя для поиска: ");
    getchar();
    fgets(searchName, sizeof(searchName), stdin);
    searchName[strcspn(searchName, "\n")] = 0;
    
    int found = 0;
    for (int i = 0; i < count; i++) {
        if (strcmp(students[i].name, searchName) == 0) {
            printf("Найден: %s, возраст %d, средний балл %.2f\n",
                   students[i].name, students[i].age, students[i].average);
            found = 1;
        }
    }
    if (!found) printf("Студент с именем '%s' не найден\n", searchName);
}

void sortByAverage(Student *students, int count) {
    if (count <= 1) return;
    
    for (int i = 0; i < count - 1; i++) {
        for (int j = 0; j < count - i - 1; j++) {
            if (students[j].average < students[j+1].average) {
                Student temp = students[j];
                students[j] = students[j+1];
                students[j+1] = temp;
            }
        }
    }
    printf("Сортировка по среднему баллу выполнена\n");
}

int main() {
    Student *students = NULL;
    int count = 0;
    int capacity = 0;
    int choice;
    
    do {
        printf("\n========== МЕНЮ ==========\n");
        printf("1. Добавить студента\n");
        printf("2. Вывести всех студентов\n");
        printf("3. Поиск по имени\n");
        printf("4. Сортировка по среднему баллу\n");
        printf("0. Выход\n");
        printf("Выбор: ");
        scanf("%d", &choice);
        
        switch(choice) {
            case 1: addStudent(&students, &count, &capacity); break;
            case 2: printStudents(students, count); break;
            case 3: searchByName(students, count); break;
            case 4: sortByAverage(students, count); break;
            case 0: printf("До свидания!\n"); break;
            default: printf("Неверный выбор!\n");
        }
    } while (choice != 0);
    
    free(students);
    return 0;
}