/*
MATHIMA : DOMHMENOS PROGRAMMATISMOS
TMHMA : Τ8
ERGASTHRIAKH ASKHSH : 3.3
HMEROMHNIA : 23/10/2024
ONOMA : Michail Koloniaris
ARITHMOS MHTRWOY : 2024063
*/
#include <stdio.h>
#include <tgmath.h>

int main(void) {
    int age, weight, height_cm;
    float height_m;
    printf("Give age: ");
    scanf("%d",&age);
    printf("Give weight: ");
    scanf("%d",&weight);
    printf("Give height cm: ");
    scanf("%d",&height_cm);
    if (age > 18) {
        float dms;
        height_m = height_cm / 100.0;
        dms = weight / pow(height_m,2);
        if (dms < 18.5) {
            printf("Adynato atomo");
        }
        else if(dms < 25) {
            printf("Kanoniko atomo");
        }
        else if(dms < 30) {
            printf("Vary atomo");
        }
        else if(dms <= 30) {
            printf("Ypervaro atomo");
        }
    }
    else {
        printf("Den mporei na ypologistei o deikths DMS");
    }
    return 0;
}
