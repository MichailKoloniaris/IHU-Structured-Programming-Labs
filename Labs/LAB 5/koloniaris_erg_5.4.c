/*
MATHIMA : DOMHMENOS PROGRAMMATISMOS
TMHMA : Τ8
ERGASTHRIAKH ASKHSH : 5.4
HMEROMHNIA : 30/10/2024
ONOMA : Michail Koloniaris
ARITHMOS MHTRWOY : 2024063
*/
#include <stdio.h>
#include <math.h>

int main(void)
{
    int a,thetikoi,arnitikoi,diastima;
    do {
        printf("Give an int: ");
        scanf("%d",&a);
        if (a < 0) {
            arnitikoi++;
        }
        else {
            thetikoi++;
        }
        if(a % 2 == 0) {
            int power = pow(a,2);
            printf("%d^2 = %d\n",a,power);
        }
        if (a >= 100 && a <= 200) {
            diastima++;
        }

    }
    while (a < 15 || a > 25);
    printf("thetikoi: %d\n",thetikoi);
    printf("arnitikoi: %d\n",arnitikoi);
    printf("diastima [100-200]: %d\n",diastima);

    return 0;
}
