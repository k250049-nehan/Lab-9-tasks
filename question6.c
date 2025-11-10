#include <stdio.h>
float calculateTax(float gross, float *netIncome){
    float tax=0;
    if(gross<=20000){
        tax=0;
    }
    else if(gross<=50000){
        tax=(gross-20000)*0.10;
    }
    else {
        tax=(30000*0.10)+(gross-50000)*0.20;  
    }
    *netIncome=gross-tax;
    return tax;
}

int main(){
    float gross, tax, net;
    printf("Enter gross income(dollars): ");
    scanf("%f", &gross);
    tax=calculateTax(gross, &net);

    printf("Total Tax: %.2f\n", tax);
    printf("Net Income after Tax: %.2f\n", net);

    return 0;
}
