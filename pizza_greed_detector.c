#include <stdio.h>
#define PI 3.14159265

double calculate_pizza_area(int d) {
    const int r = d / 2;
    return PI * r * r;
}

int main(void) {
    int pizza_diameter;
    printf("We have a pizza!\n");
    printf("What size is the pizza? 12 or 14 inches?: ");
    scanf("%d", &pizza_diameter);

    if (pizza_diameter != 12 && pizza_diameter != 14) {
        printf("Loser");
        return 2; //exit code 2 given for people who are no fun
    }

    int number_of_slices;
    int slices_for_self;
    printf("How many slices are you cutting?: ");
    scanf("%d", &number_of_slices);

    printf("How many slices are you taking for yourself?: ");
    scanf("%d", &slices_for_self);

    if (slices_for_self > number_of_slices) {
        printf("???How are you doing that???");
        return 1; //exit code 1 given for the most greedy people
    }

    double area_taken = calculate_pizza_area(pizza_diameter) * ((double) slices_for_self / number_of_slices);
    double area_left = calculate_pizza_area(pizza_diameter) - area_taken;

    printf("Fatty, save some pizza for the rest of us\n");
    printf("Don't worry, there is still %.f square inches left.\n", area_left);

    return 0; //for people who are fun
}
