#include <stdio.h>

float convertTemp(int cel) {
    return (cel * 1.8) + 32;
}
float convertDays(int days){
    return days/365;
}
struct concData{
    int feet, inch, centi, gram, kilo, mili, dollar, cel, days, choice;
    float meter, rupees, far;
};

int main() {
    struct concData c;
    do{
    printf("\nMenu for conversion: \n1. Feet to Inches \n2. Inches to Centimeters \n3. Centimeters to Meters \n4. Kilograms to Grams \n5. Grams to Milligrams \n6. Dollar to Rupees \n7. Temperature conversion Degree to Fahrenheit \n8. Days into years and vice versa");
    printf("Enter your choice: ");
    scanf("%d", &c.choice);

    switch (c.choice) {
        case 1:
            printf("Enter value in feet: ");
            scanf("%d", &c.feet);
            printf("The value in inches is %d inches\n",c.feet * 12;);
            break;
        case 2: 
            printf("Enter value in inches: ");
            scanf("%d", &c.inch);
            printf("The value in centimeters is %d centimeters\n", c.inch * 2.54);
            break;
        case 3:
            printf("Enter value in centimeters: ");
            scanf("%d", &c.inch);
            c.meter = c.centi / 100;
            printf("The value in meters is %f centimeters\n", c.meter);
            break;
        case 4: 
            printf("Enter value in kilo: ");
            scanf("%d", &c.kilo);
            c.gram = c.kilo * 1000;
            printf("The value in grams is %d grams\n", c.gram);
            break;
        case 5:
            printf("Enter the value in grams: ");
            scanf("%d", &c.gram);
            c.mili = c.gram * 1000;
            printf("The value in milligrams is %d mg\n", c.mili);
            break;
        case 6:
            printf("Enter the value in dollars: ");
            scanf("%d", &c.dollar);
            c.rupees = c.dollar * 83.81;
            printf("The value in rupees is %f rs\n", c.rupees);
            break;
        case 7:
            printf("Enter the value in degree Celsius: ");
            scanf("%d", &c.cel);
            c.far = convertTemp(c.cel);
            printf("The value in Fahrenheit is %f F\n", c.far);
            break;
        case 8:
            printf("Enter the number of days: ");
            scanf("%d", &c.days);
            float years = convertDays(c.days);
            printf("The number of years is %f years\n", years);
            break;
            default:
            printf("Invalid choice\n");
            break;
    }
    }while(c.choice!=8);
    return 0;
}
