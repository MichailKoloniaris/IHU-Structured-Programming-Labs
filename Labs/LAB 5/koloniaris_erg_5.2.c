/*
MATHIMA : DOMHMENOS PROGRAMMATISMOS
TMHMA : Τ8
ERGASTHRIAKH ASKHSH : 5.2
HMEROMHNIA : 30/10/2024
ONOMA : Michail Koloniaris
ARITHMOS MHTRWOY : 2024063
*/
#include <stdio.h>

int main(void)
{
    int num;
    do {
        printf("Give a number between 2 and 10 : ");
        scanf("%d",&num);
    }
    while (num < 2 || num > 10);
    double power;
    int i = 1;
    do {
        int j = 1;
        power = num;
        while (j < i) {
            power *= num;
            j++;
        }
        printf("dynamh = 5^%d = %lf\n",i,power);
        i++;
    }
    while (power < 100.0);
    return 0;
}
