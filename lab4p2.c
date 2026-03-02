#include <stdio.h>

//Categorization and advisory functions needed for lab
void temperaturecat(float celsius) {
    if (celsius < 0)
        printf("Category: Freezing!\n Advice: Please wear heavy winter clothing.\n");
    else if (celsius <= 10)
        printf("Category: Cold\nAdvice: Wear layers or a jacket.\n");
    else if (celsius <= 25)
        printf("Category: Comfortable\n Advice: T-shirt weather.\n");
    else if (celsius <= 35)
        printf("Category: Hot\n Advice: Stay hydrated and dress lightly.\n");
    else
        printf("Category: Extreme Heat\nAdvice: EXTREME HEAT, STAY INSIDE\n");
}

//Required functions given to us by the lab
float celsius_to_fahrenheit(float celsius) {
    return (9.0/5.0) * celsius + 32;
}

float fahrenheit_to_celsius(float fahrenheit) {
    return (5.0/9.0) * (fahrenheit - 32);
}

float celsius_to_kelvin(float celsius) {
    return celsius + 273.15;
}

float kelvin_to_celsius(float kelvin) {
    return kelvin - 273.15;
}


//main funct
int main(void) { 
    float temp, Celstemp, convertedtemp;   //our needed variables
    char targetScale, inputScale;
    while (1) {
        printf("\nenter temperature value: ");
        if (scanf("%f", &temp) != 1) {
            printf("Error: Invalid temperature input.\n");
            while (getchar() != '\n');  // clear bad input so we can prompt again
            continue;
        }

        printf("Enter input scale, first letter only (Celsius/Faranhiet/Kelvin): ");
        if (scanf(" %c", &inputScale) != 1) {
            printf("Error: Invalid input scale.\n");
            while (getchar() != '\n');
            continue;
        }

        printf("Enter target scale, first letter only (Celsius/Faranhiet/Kelvin): ");
        if (scanf(" %c", &targetScale) != 1) {
            printf("Error: Invalid target scale.\n");
            while (getchar() != '\n');
            continue;
        }

        //cannot be the same units of measurement
        if (inputScale == targetScale) {
            printf("Error: cannot convert to the same unit\n");
            continue;
        }

        // Preventative error check for negative Kelvin input
        if (inputScale == 'K' && temp < 0) {
            printf("Error: Our Kelvin cannot be negative value.\n");
            continue;
        }

        //Use celsius as our intermediary value for conversions to the target scale
        if (inputScale == 'C')
            Celstemp = temp;
        else if (inputScale == 'F')
            Celstemp = fahrenheit_to_celsius(temp);
        else if (inputScale == 'K')
            Celstemp = kelvin_to_celsius(temp);
        else {
            printf("Invalid input scale/bad input.\n");
            continue;
        }

        //convert to target scale using our defined functions from above
        if (targetScale == 'C')
            convertedtemp = Celstemp;
        else if (targetScale == 'F')
            convertedtemp = celsius_to_fahrenheit(Celstemp);
        else if (targetScale == 'K')
            convertedtemp = celsius_to_kelvin(Celstemp);
        else {
            printf("Invalid target scale|bad input\n");
            continue;
        }

        printf("convertedtemp temperature: %.2f %c\n", convertedtemp, targetScale);
        temperaturecat(Celstemp);//categorize the temperature based on the celsius value
    }

    return 0;
}