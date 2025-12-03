#include <stdio.h>

int main() {
	 printf("Question 1:\n");
    printf("Programming Fundamentals Report Card\n");
    printf("Marks obtained = 45\n");
    printf("Total Marks = 50\n");
    printf("Percentage = 93%%\n");
    printf("Grade = A\n");
    

//task 2:

    char name[50];
    float price;
    int quantity;
    float total;



    printf("\nQuestion 2:\n");
    printf("Enter Product Name: ");
    scanf("%s", name);

    printf("Enter Price: ");
    scanf("%f", &price);

    printf("Enter Quantity: ");
    scanf("%d", &quantity);

    total = price * quantity;

    printf("\nProduct: %s\n", name);
    printf("Total Cost = %.2f\n", total);


//Task 3

#define PI 3.1416

    float radius, area, circumference;
    printf("\nQuestion 3:\n");
    printf("Enter radius of the circle: ");
    scanf("%f", &radius);

    area = PI * radius * radius;
    circumference = 2 * PI * radius;

    printf("Area = %.2f\n", area);
    printf("Circumference = %.2f\n", circumference);

    
    
    //Task 4
    
    float budget, spent, result;
    
    printf("\nQuestion 4:\n");
    printf("Enter your daily budget: ");
    scanf("%f", &budget);

    printf("Enter your daily expenditure: ");
    scanf("%f", &spent);

    result = budget - spent;

    if (result >= 0)
        printf("You saved %.2f today.\n", result);
    else
        printf("You overspent %.2f today.\n", -result);


    //Task 5
    
    float cm, inches, feet;
    
    printf("\nQuestion 5:\n");
    printf("Enter height in centimeters: ");
    scanf("%f", &cm);

    feet = cm / 30.48;
    inches = cm / 2.54;

    printf("Height in feet = %.2f ft\n", feet);
    printf("Height in inches = %.2f in\n", inches);


    return 0;
}

