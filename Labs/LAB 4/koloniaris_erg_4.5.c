/*
MATHIMA : DOMHMENOS PROGRAMMATISMOS
TMHMA : Τ8
ERGASTHRIAKH ASKHSH : 4.5
HMEROMHNIA : 30/10/2024
ONOMA : Michail Koloniaris
ARITHMOS MHTRWOY : 2024063
*/

#include <stdio.h>

int main(void) {
    int month;
    printf("Dosee mina: ");
    scanf("%d",&month);
    if(month > 0) {
        if (month <= 2) {
            printf("Xeimonas");
        }
        else if (month <= 5) {
            printf("Anoijh");
        }
        else if (month <= 8) {
            printf("Kalokairi");
        }
        else if(month <= 11) {
            printf("Fthinoporo");
        }
        else if(month == 12){
            printf("Xeimonas");
        }
        else {
            printf("Mh apodektos mhnas");
        }
    }
    else {
        printf("Mh apodektos mhnas");
    }
    return 0;
}
