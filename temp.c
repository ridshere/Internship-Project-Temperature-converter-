#include <stdio.h>

int main() {
    float temp, result;
    int choice;

    // Menu
    printf("Temperature Converter\n");
    printf("1. Celsius to Fahrenheit\n");
    printf("2. Fahrenheit to Celsius\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    // Conversion
    if (choice == 1) {
        printf("Enter temperature in Celsius: ");
        scanf("%f", &temp);

        result = (temp * 9 / 5) + 32;

        printf("Fahrenheit = %.2f\n", result);
    }
    else if (choice == 2) {
        printf("Enter temperature in Fahrenheit: ");
        scanf("%f", &temp);

        result = (temp - 32) * 5 / 9;

        printf("Celsius = %.2f\n", result);
    }
    else {
        printf("Invalid Choice!\n");
    }

    return 0;
}
