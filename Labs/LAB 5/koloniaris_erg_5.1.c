/*
MATHIMA : DOMHMENOS PROGRAMMATISMOS
TMHMA : Τ8
ERGASTHRIAKH ASKHSH : 5.1
HMEROMHNIA : 30/10/2024
ONOMA : Michail Koloniaris
ARITHMOS MHTRWOY : 2024063
*/
#include <stdio.h>
#include <math.h>

int main(void) {
    int num;
    printf("Give a number between 2 and 10 : ");
    scanf("%d",&num);
    while (num < 2 || num > 10) {
        printf("Give a number between 2 and 10 : ");
        scanf("%d",&num);
    }
    double power;
    int i = 1;
    power = pow(num,i);
    printf("dynamh = 5^%d = %lf\n",i,power);
    while (power < 100.0) {
        i++;
        power = pow(num,i);
        printf("dynamh = 5^%d = %lf\n",i,power);
    }

    return 0;
}
