/*
MATHIMA : DOMHMENOS PROGRAMMATISMOS
TMHMA : Τ8
ERGASTHRIAKH ASKHSH : 5.5
HMEROMHNIA : 30/10/2024
ONOMA : Michail Koloniaris
ARITHMOS MHTRWOY : 2024063
*/
#include <stdio.h>

int main(void)
{
    int a,b;
    printf("Give two numbers a and b : ");
    scanf("%d %d",&a,&b);
    printf("a*b = %d\n",a*b);
    int p = 0;
    while (b > 0) {
        if(b % 2 == 1) {
            p += a;
        }
        printf("a = %d, b = %d, p = %d\n",a,b,p);
        a *= 2;
        b /= 2;

    }
    printf("p = %d",p);
    return 0;
}
