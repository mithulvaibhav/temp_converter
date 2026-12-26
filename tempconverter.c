#include <stdio.h>

double celsiusToFahrenheit(double celsius);
double fahrenheitToCelsius(double fahrenheit);
double celsiusToKelvin(double celsius);
double kelvinToCelsius(double kelvin);
void showMenu(void);
void clearInputBuffer(void);
void handleConversion(int choice);

double celsiusToFahrenheit(double celsius) {
    return (celsius * ((double)9 / 5)) + 32.0;
}

double fahrenheitToCelsius(double fahrenheit) {
    return (fahrenheit - 32.0) * ((double)5 / 9);
}

double celsiusToKelvin(double celsius) {
    return celsius + 273.15;
}

double kelvinToCelsius(double kelvin) {
    return kelvin - 273.15;
}

void clearInputBuffer(void) {
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) {
        /* discard leftover characters */
    }
}

void showMenu(void) {
    printf("\n===== TEMPERATURE CONVERTER =====\n");
    printf("1. Celsius to Fahrenheit\n");
    printf("2. Fahrenheit to Celsius\n");
    printf("3. Celsius to Kelvin\n");
    printf("4. Kelvin to Celsius\n");
    printf("5. Exit\n");
    printf("Enter your choice: ");
}

void handleConversion(int choice) {
    double inputTemp, result;

    if (choice == 1) {
        printf("Enter temperature in Celsius: ");
        if (scanf("%lf", &inputTemp) != 1) {
            printf("Error: Invalid numeric input.\n");
            clearInputBuffer();
            return;
        }
        if (inputTemp < -273.15) {
            printf("Warning: Temperature is below absolute zero (-273.15 C).\n");
        } else {
            result = celsiusToFahrenheit(inputTemp);
            printf("%.2f C = %.2f F\n", inputTemp, result);
        }
    } else if (choice == 2) {
        printf("Enter temperature in Fahrenheit: ");
        if (scanf("%lf", &inputTemp) != 1) {
            printf("Error: Invalid numeric input.\n");
            clearInputBuffer();
            return;
        }
        if (inputTemp < -459.67) {
            printf("Warning: Temperature is below absolute zero (-459.67 F).\n");
        } else {
            result = fahrenheitToCelsius(inputTemp);
            printf("%.2f F = %.2f C\n", inputTemp, result);
        }
    } else if (choice == 3) {
        printf("Enter temperature in Celsius: ");
        if (scanf("%lf", &inputTemp) != 1) {
            printf("Error: Invalid numeric input.\n");
            clearInputBuffer();
            return;
        }
        if (inputTemp < -273.15) {
            printf("Warning: Temperature is below absolute zero (-273.15 C).\n");
        } else {
            result = celsiusToKelvin(inputTemp);
            printf("%.2f C = %.2f K\n", inputTemp, result);
        }
    } else if (choice == 4) {
        printf("Enter temperature in Kelvin: ");
        if (scanf("%lf", &inputTemp) != 1) {
            printf("Error: Invalid numeric input.\n");
            clearInputBuffer();
            return;
        }
        if (inputTemp < 0.0) {
            printf("Error: Kelvin temperature cannot be negative.\n");
        } else {
            result = kelvinToCelsius(inputTemp);
            printf("%.2f K = %.2f C\n", inputTemp, result);
        }
    } else if (choice == 5) {
        printf("Thank you.\n");
    } else {
        printf("Invalid choice. Try again.\n");
    }
}

int main(void) {
    int choice = 0;
    do {
        showMenu();
        if (scanf("%d", &choice) != 1) {
            printf("Error: Please enter a valid integer choice.\n");
            clearInputBuffer();
            choice = 0;
            continue;
        }
        handleConversion(choice);
    } while (choice != 5);
    return 0;
}