#include <stdio.h>
float stdResult(int sub1, int sub2, int sub3){
    float avg;
    avg=(sub1+sub2+sub3)/3.0;
    if (sub1>=40 && sub2>=40 && sub3>=40){
        if(avg>=50){
        printf("\nYOU PASSED.\n");
        }
    }
    else {
        printf("\nYOU FAILED.\n");
    }
    printf("Your average marks are: %.2f",avg);
    return avg;
    }

    int main(){
        int math, eng, cs;
        float avg;

        printf("Enter marks in Maths: ");
        scanf(" %d",&math);

        printf("Enter marks in English: ");
        scanf(" %d",&eng);

        printf("Enter marks in CS: ");
        scanf(" %d",&cs);

        avg=stdResult(math,eng,cs);

        return 0;
    }
