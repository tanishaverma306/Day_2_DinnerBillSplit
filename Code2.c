#include <stdio.h>
int main() {
    float total_bill, tip_percent, tax_percent;
    float tip, tax, meal_cost, share;
    float You, Friend2, Friend3;
    printf("Enter the meal cost:");
    scanf("%f", &meal_cost);  
    tax = meal_cost * (5.0 / 100);
    tip = meal_cost * (10.0 / 100);
    total_bill = meal_cost + tax + tip;
    share = total_bill / 3;
    You = share + (share /2);
    Friend2 = share+(share /2);
    Friend3 = 0.0;
    printf("Total Bill: %f\n", total_bill);
    printf("Each person should pay as follows:\n");
    printf("You: %f\n", You);
    printf("Friend 2: %f\n", Friend2);
    printf("Friend 3: %f\n", Friend3);
    return 0;
}