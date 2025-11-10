#include <stdio.h>
int analyzeTemp(int temp){
    if(temp > 35){
        printf("HEAT ALERT\n");
        return 1;
    }
    else if(temp < 10){
        printf("COLD ALERT\n");
        return 2;
    }
    else if(temp >= 15 && temp <= 25){
        printf("COMFORT ZONE\n");
        return 3;
    }
    else {
        printf("NORMAL CONDITIONS\n");
        return 4;
    }
}

int main(){
    int currentTemp;
    int code;
    printf("Enter current room temperature in Celsius: ");
    scanf("%d", &currentTemp);
    code = analyzeTemp(currentTemp);

    return 0;
}
