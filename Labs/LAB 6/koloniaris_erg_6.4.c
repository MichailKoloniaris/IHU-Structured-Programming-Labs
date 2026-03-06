/*
MATHIMA : DOMHMENOS PROGRAMMATISMOS
TMHMA : Τ8
ERGASTHRIAKH ASKHSH : 6.4
HMEROMHNIA : 13/11/2024
ONOMA : Michail Koloniaris
ARITHMOS MHTRWOY : 2024063
*/
#include <stdio.h>

int main(void)
{
    int n, npar;
    printf("Give an integer in [0,10] : ");
    scanf("%d",&n);
    if (n == 0 || n == 1) {
        npar = 1;
    }
    else {
        npar = 1;
        for (int i = 2; i <= n; i++) {
            npar *= i;
        }
    }
    printf("%d! = %d",n,npar);
    return 0;
}
