#include <stdio.h>
float calculateShipping(float orderAmount, float weight){
    float totalCost;
    if(orderAmount>100){
        printf("Free shipping applied.\n");
        totalCost=orderAmount;
    }
    else{
        if(weight<2){
            totalCost=orderAmount+10;
        }
        else if(weight<=5){
            totalCost=orderAmount+15;
        }
        else{
            totalCost=orderAmount+20;
        }
    }
    return totalCost;
}

int main(){
    float orderAmount, weight, finalCost;
    printf("Enter order amount(dollars): ");
    scanf("%f", &orderAmount);
    printf("Enter package weight (kg): ");
    scanf("%f", &weight);
    finalCost=calculateShipping(orderAmount, weight);

    printf("Total cost including shipping: %.2f\n", finalCost);

    return 0;
}
