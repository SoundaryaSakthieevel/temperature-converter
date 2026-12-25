/*
 * Temperature Converter (Celsius - Fahrenheit)
 * 26GE005 Problem Solving Using C - Mini Project
 */
#include <stdio.h>
#include <stdlib.h>

#define ABS_ZERO_C -273.15   /* lowest possible temperature in Celsius    */
#define ABS_ZERO_F -459.67   /* lowest possible temperature in Fahrenheit */

/* Function declarations */
void showMenu(void);
double readNumber(const char *prompt);
double celsiusToFahrenheit(double c);
double fahrenheitToCelsius(double f);

int main(void)
{
    int choice;
    double input;

    do {
        showMenu();
        choice = (int) readNumber("Enter your choice: ");  /* type conversion */

        if (choice == 1) {
            input = readNumber("Enter temperature in Celsius: ");
            if (input < ABS_ZERO_C)
                printf("Invalid: below absolute zero.\n");
            else
                printf("%.2f C = %.2f F\n", input, celsiusToFahrenheit(input));
        } else if (choice == 2) {
            input = readNumber("Enter temperature in Fahrenheit: ");
            if (input < ABS_ZERO_F)
                printf("Invalid: below absolute zero.\n");
            else
                printf("%.2f F = %.2f C\n", input, fahrenheitToCelsius(input));
        } else if (choice == 3) {
            printf("Thank you!\n");
        } else {
            printf("Invalid choice. Enter 1, 2 or 3.\n");
        }
    } while (choice != 3);

    return 0;
}

/* Prints the list of options */
void showMenu(void)
{
    printf("\n===== TEMPERATURE CONVERTER =====\n");
    printf("1. Celsius to Fahrenheit\n");
    printf("2. Fahrenheit to Celsius\n");
    printf("3. Exit\n");
}

/* Reads a number, asking again if the user types something else */
double readNumber(const char *prompt)
{
    double value;
    int status, ch;

    while (1) {
        printf("%s", prompt);
        status = scanf("%lf", &value);

        if (status == EOF) {          /* no more input: stop the program */
            printf("\n");
            exit(0);
        }

        /* discard the rest of the line */
        while ((ch = getchar()) != '\n' && ch != EOF)
            ;

        if (status == 1)
            return value;

        printf("Please enter a number.\n");
    }
}

/* F = C * 9/5 + 32  ((double) avoids integer division: 9/5 would give 1) */
double celsiusToFahrenheit(double c)
{
    return c * ((double) 9 / 5) + 32;
}

/* C = (F - 32) * 5/9 */
double fahrenheitToCelsius(double f)
{
    return (f - 32) * ((double) 5 / 9);
}
