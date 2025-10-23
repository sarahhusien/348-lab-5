#include <stdio.h>
#include <stdbool.h>

float convert_temp(float temp, char first_scale, char second_scale) {
    float result;
    if (first_scale == 'C' && second_scale == 'F') {
        result = (temp * 9.0 / 5.0) + 32;
    } else if (first_scale == 'C' && second_scale == 'K') {
        result = temp + 273.15;
    } else if (first_scale == 'F' && second_scale == 'C') {
        result = (temp - 32) * 5.0 / 9.0;
    } else if (first_scale == 'F' && second_scale == 'K') {
        result = (temp - 32) * 5.0 / 9.0 + 273.15;
    } else if (first_scale == 'K' && second_scale == 'C') {
        result = temp - 273.15;
    } else if (first_scale == 'K' && second_scale == 'F') {
        result = (temp - 273.15) * 9.0 / 5.0 + 32;
    } else {
        printf("Invalid scale input.\n");
        return temp;
    }
    printf("Converted temperature: %.2f %c\n", result, second_scale);
    return result;
}

void temp_category(float temp, char second_scale) { 
    float result2 = 0.0f;
    if (second_scale == 'K'){
        result2 = temp - 273.15f;
    } else if (second_scale == 'F'){
        result2 = (temp - 32.0f) * 5.0f / 9.0f;
    }else if (second_scale == 'C'){
        result2 = temp;
    }

    if (result2 <= 0.0f){
        printf("Temperature category: Freezing\n");
        printf("Weather Advisory: Wear a Jacket");
    } else if (result2 > 0.0f && result2 <= 10.0f){
        printf("Temperature category: Cold\n");
        printf("Weather Advisory: Wear a Scarf");
    } else if (result2 > 10.0f && result2 <= 25.0f){
        printf("Temperature category: Comfortable\n");
        printf("Weather Advisory: Enjoy the day");
    } else if (result2 > 25.0f && result2 <= 35.0f){
        printf("Temperature category: Hot\n");
        printf("Weather Advisory: Eat some Ice Cream");
    } else if (result2 > 35.0f){
        printf("Temperature category: Extreme Heat\n");
        printf("Weather Advisory: Carry a Fan");
    }
}

float temp, converted_value;
char first_scale;
char second_scale;
int main() {
    printf("Enter the temp value: ");
    if (scanf("%f", &temp) != 1) {
        printf("Invalid input! Please enter a number.\n");
        return 1;
    }
    printf("Enter the original scale (C, F, K): ");
    scanf(" %c", &first_scale);
    printf("Enter the scale to convert to (C, F, K): ");
    scanf(" %c", &second_scale);

    float converted_value = convert_temp(temp, first_scale, second_scale);
    temp_category(converted_value, second_scale);
    return 0;

}

