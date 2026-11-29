#include <stdio.h>

int main()
{
    float weight, height, bmi;

    printf("===== BMI CALCULATOR =====\n");

    printf("Enter your weight in kg: ");
    scanf("%f", &weight);

    printf("Enter your height in meters: ");
    scanf("%f", &height);

    if (weight <= 0 || height <= 0)
    {
        printf("Invalid input!");
    }
    else
    {
        bmi = weight / (height * height);

        printf("\nYour BMI is: %.2f\n", bmi);

        printf("Thank you for using BMI Calculator!");
    }

    return 0;
}
