/*
MATHIMA : DOMHMENOS PROGRAMMATISMOS
TMHMA : Τ8
ERGASTHRIAKH ASKHSH : 6.1
HMEROMHNIA : 13/11/2024
ONOMA : Michail Koloniaris
ARITHMOS MHTRWOY : 2024063
*/
#include <stdio.h>

int main(void)
{
    int i;
    printf("Give an integer in [1,10] : ");
    scanf("%d",&i);
    for (int j = 1; j <= 10; j++) {
        printf("%dx%d=%d ",i,j,i * j);
    }
    return 0;
}
