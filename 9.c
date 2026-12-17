#include <stdio.h>

int main(void)
{
    float weight;
    float height;
    printf("Enter your weight(kgs) and height(meters): ");
    scanf("%f %f", &weight, &height);

    float BMI = weight / (height * height);
    printf("%.2f\n", BMI);
    return 0;
}