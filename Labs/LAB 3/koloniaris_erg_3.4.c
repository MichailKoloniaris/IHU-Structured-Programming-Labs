/*
MATHIMA : DOMHMENOS PROGRAMMATISMOS
TMHMA : Τ8
ERGASTHRIAKH ASKHSH : 3.4
HMEROMHNIA : 23/10/2024
ONOMA : Michail Koloniaris
ARITHMOS MHTRWOY : 2024063
*/
#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main(void) {
    int vath1,vath2,dif;
    float final;
    printf("Doste ton 1o kai 2o vathmo:");
    scanf("%d %d",&vath1,&vath2);

    dif = abs(vath1-vath2);
    if (dif > 20) {
        int vath3;
        printf("Doste 3o vathmo: ");
        scanf("%d",&vath3);
        final = (((vath1 + vath2 + vath3)/ 3.0)/5.0);
    }
    else {
        final = (((vath1 +vath2)/2.0)/5.0);
    }
    printf("Telikos Vathmos: %.1f",final);
    return 0;
}
