/*
MATHIMA : DOMHMENOS PROGRAMMATISMOS
TMHMA : Τ8
ERGASTHRIAKH ASKHSH : 6.3
HMEROMHNIA : 13/11/2024
ONOMA : Michail Koloniaris
ARITHMOS MHTRWOY : 2024063
*/
#include <math.h>
#include <stdio.h>

int main(void)
{
    int n;
    do {
        printf("Give an integer in [5,20] : ");
        scanf("%d",&n);
    } while(n < 5 || n > 20);
    int sum = 0;
    for (int i = 1; i <= (2 * n-1); i += 2) {
        sum += i;
    }
    printf("1+3+5+…+(2*%d-1)=%d ",n,sum);
    int power = pow(n,2);
    printf("%d^2=%d",n,power);
    return 0;
}
