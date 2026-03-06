/*
MATHIMA : DOMHMENOS PROGRAMMATISMOS
TMHMA : Τ8
ERGASTHRIAKH ASKHSH : 3.7
HMEROMHNIA : 23/10/2024
ONOMA : Michail Koloniaris
ARITHMOS MHTRWOY : 2024063
*/
#include <stdio.h>

int main(void) {
    int age, type, cc, price;
    printf("Give age: ");
    scanf("%d",&age);
    printf("Give type: ");
    scanf("%d",&type);
    printf("Give cc: ");
    scanf("%d",&cc);

    if (type == 0) {
        if (cc <= 125) {
            price = 100;
        }
        else {
            price = 140;
        }
    }
    else if(type == 1) {
        if (cc <= 1400) {
            price = 400;
        }
        else if(cc <= 1800) {
            price = 500;
        }
        else if(cc < 1800) {
            price = 700;
        }
    }
    if (age >= 18 && age <= 24) {
        price = price *1.10;
    }

    return 0;
}
