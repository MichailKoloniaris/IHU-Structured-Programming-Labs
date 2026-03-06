/*
MATHIMA : DOMHMENOS PROGRAMMATISMOS
TMHMA : Τ8
ERGASTHRIAKH ASKHSH : 6.5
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
    npar = 1;
    for (int i = 1; i <= n; i++) {
        npar *= i;
    }
    printf("%d! = %d",n,npar);
    return 0;
}
