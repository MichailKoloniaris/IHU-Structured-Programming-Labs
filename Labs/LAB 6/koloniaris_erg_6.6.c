/*
MATHIMA : DOMHMENOS PROGRAMMATISMOS
TMHMA : Τ8
ERGASTHRIAKH ASKHSH : 6.6
HMEROMHNIA : 13/11/2024
ONOMA : Michail Koloniaris
ARITHMOS MHTRWOY : 2024063
*/
#include <stdbool.h>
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
    printf("%d! = %d\n",n,npar);

    int num;
    printf("Give an integer in [2,100] : ");
    scanf("%d",&num);
    bool protos = true;
    for (int i = 2; i <= num/2; i++) {
        if (num % i == 0) {
            protos = false;
        }
    }
    if (protos) {
        printf("n = %d einai protos",num);
    }
    else {
        printf("n = %d den einai protos",num);
    }
    return 0;
}
