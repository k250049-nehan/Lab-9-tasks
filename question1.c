#include <stdio.h>

int process(int remainLim, int txnAmn){
    if(txnAmn <= remainLim){
        remainLim = remainLim - txnAmn;
        printf("APPROVED!\n");
    }
    else{
        printf("DECLINED!\n");
    }

    printf("Remaining amount is: %d\n", remainLim);
    return remainLim;
}

int main(){
    int remainLim, txnAmn;
    printf("----Welcome to PBL Bank----");
    printf("Enter the Remaining Limit: ");
    scanf("%d", &remainLim);

    printf("Enter your Transaction Amount: ");
    scanf("%d", &txnAmn);

    remainLim = process(remainLim, txnAmn);

    return 0;
}
