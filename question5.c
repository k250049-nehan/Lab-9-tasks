#include <stdio.h>
float calculateBill(float foodCost, int people){
    float tax, tip, serviceCharge = 0, total;
    tax=foodCost*0.08;

    if(foodCost>50){
        tip=foodCost*0.15;
    }
    else{
        tip=foodCost*0.10;
    }

    if(people>6){
        serviceCharge=foodCost*0.05;
    }

    total=foodCost+tax+tip+serviceCharge;
    return total;
}

int main(){
    float foodCost, totalBill;
    int people;
    printf("Enter total food cost(dollars): ");
    scanf("%f", &foodCost);
    printf("Enter number of people: ");
    scanf("%d", &people);
    totalBill = calculateBill(foodCost, people);

    printf("Total bill including all charges: %.2f\n", totalBill);

    return 0;
}
