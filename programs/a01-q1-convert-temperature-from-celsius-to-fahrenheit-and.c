#include <stdio.h>

int main() {
    float c, f, k;

    printf("Enter temperature in Celsius: ");
    scanf("%f", &c);

    f = (c * 9 / 5) + 32;
    k = c + 273.15;

    printf("Fahrenheit = %.2f\n", f);
    printf("Kelvin = %.2f\n", k);

    return 0;
}
