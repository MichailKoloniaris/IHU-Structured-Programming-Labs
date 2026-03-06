/*
MATHIMA : DOMHMENOS PROGRAMMATISMOS
TMHMA : Τ8
ERGASTHRIAKH ASKHSH : 4.7
HMEROMHNIA : 30/10/2024
ONOMA : Michail Koloniaris
ARITHMOS MHTRWOY : 2024063
*/


#include <stdio.h>

int main(void)
{
    int posoEisodhmatos,arithmosAkinhtwn,aforologhtoEisodhma,forologhteoEisodhma,forosPouAnalogei;
    printf("Dose poso eisodhmatos: ");
    scanf("%d",&posoEisodhmatos);
    printf("Dose arithmo akinhtwn: ");
    scanf("%d",&arithmosAkinhtwn);
    switch (arithmosAkinhtwn) {
        case 0:
            aforologhtoEisodhma = 12000;
            break;
        case 1:
            aforologhtoEisodhma = 10000;
            break;
        case 2:
            aforologhtoEisodhma = 8000;
            break;
        case 3:
            aforologhtoEisodhma = 5000;
            break;
        default:
            aforologhtoEisodhma = 0;
    }
    printf("Aforologito eisodima = %d\n",aforologhtoEisodhma);

        forologhteoEisodhma = posoEisodhmatos - aforologhtoEisodhma;
        if(forologhteoEisodhma <0) {
            forologhteoEisodhma = 0;
        }
    forosPouAnalogei = forologhteoEisodhma * 0.30;
    printf("Forologhteo eisodima = %d\n",forologhteoEisodhma);
    printf("Foros pou analogei = %d\n",forosPouAnalogei);
    return 0;
}
