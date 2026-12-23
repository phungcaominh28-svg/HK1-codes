#include "ohstem.h"
int main() {
    float a, b;
    int choice;
    printf("Enter a and b: ");
    scanf("%f %f", &a, &b);
    printf("Choose operation(1:+  2:-  3:*  4:/: ");
    scanf("%d\n", &choice);
    switch (choice)
{
    case 1:
        printf("Sum = %.2f\n", a + b);
        break;
    case 2:
        printf("Difference = %.2f\n", a - b);
        break;
    case 3:
        printf("Product = %.2f\n", a * b);
        break;
    case 4:
    if (b != 0) {
        printf("Quotient = %.2f\n", (float)a / b);
    } else {
        printf("Cannot divide by zero.\n");
    }
}
    return 0;
}

  
