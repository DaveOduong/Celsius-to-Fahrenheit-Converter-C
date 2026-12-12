#include <stdio.h>

int main(void) {
    double celsius, fahrenheit;

    printf("Enter temperature in °C: ");
    if (scanf("%lf", &celsius) != 1) {
        printf("Invalid input. Please enter a numeric value.\n");
        return 1;
    }

    fahrenheit = (celsius * 9.0 / 5.0) + 32.0;

    printf("%.2f°C = %.2f°F\n", celsius, fahrenheit);
    return 0;
}
