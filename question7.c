#include <stdio.h>
float calculateRentalCost(int days, float km){
    float baseCost, extraCharge = 0, totalCost;
    float kmLimit;
    baseCost=days*40;
    kmLimit=days*100;
    if(km>kmLimit){
        extraCharge=(km-kmLimit)*0.25;
    }
    totalCost=baseCost+extraCharge;
    if(days>=7){
        totalCost=totalCost*0.90;
    }
    return totalCost;
}
int main(){
    int days;
    float km, finalCost;
    printf("Enter number of rental days: ");
    scanf("%d", &days);
    printf("Enter total kilometers driven: ");
    scanf("%f", &km);
    finalCost = calculateRentalCost(days, km);

    printf("Final Rental Cost: %.2f\n", finalCost);

    return 0;
}
