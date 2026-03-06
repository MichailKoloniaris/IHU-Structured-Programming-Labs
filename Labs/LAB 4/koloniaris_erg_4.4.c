/*
MATHIMA : DOMHMENOS PROGRAMMATISMOS
TMHMA : Τ8
ERGASTHRIAKH ASKHSH : 4.4
HMEROMHNIA : 30/10/2024
ONOMA : Michail Koloniaris
ARITHMOS MHTRWOY : 2024063
*/


#include <stdio.h>

int main(void) {
    int month;
    printf("Dosee mina: ");
    scanf("%d",&month);
    switch (month) {
        case 1: case 2: case 12:
            printf("Xeimonas");
            break;
        case 3: case 4: case 5:
            printf("Anoijh");
            break;
        case 6: case 7: case 8:
            printf("Kalokairi");
            break;
        case 9: case 10: case 11:
            printf("Fthinoporo");
            break;
        default:
            printf("Mh apodektos mhnas");
    }
    return 0;
}
