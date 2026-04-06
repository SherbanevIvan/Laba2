#include <stdio.h>

typedef struct {
    float width;
    float height;
} Rectangle;

float areaByValue(Rectangle r) {
    return r.width * r.height;
}

float perimeterByValue(Rectangle r) {
    return 2 * (r.width + r.height);
}

float areaByPointer(Rectangle *r) {
    return r->width * r->height;
}

float perimeterByPointer(Rectangle *r) {
    return 2 * (r->width + r->height);
}

int main() {
    Rectangle rect;
    
    printf("Введите ширину: ");
    scanf("%f", &rect.width);
    printf("Введите высоту: ");
    scanf("%f", &rect.height);
    
    printf("\nПо значению: площадь = %.2f, периметр = %.2f\n", 
           areaByValue(rect), perimeterByValue(rect));
    printf("По указателю: площадь = %.2f, периметр = %.2f\n", 
           areaByPointer(&rect), perimeterByPointer(&rect));
    
    return 0;
}