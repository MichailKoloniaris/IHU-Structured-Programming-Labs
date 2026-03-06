/*
MATHIMA : DOMHMENOS PROGRAMMATISMOS
TMHMA : Τ8
ERGASTHRIAKH ASKHSH : 4.2
HMEROMHNIA : 30/10/2024
ONOMA : Michail Koloniaris
ARITHMOS MHTRWOY : 2024063
*/

#include <stdio.h>

int main(void) {
    int x;
    printf ("Dose enan akeraio MH ARNHTIKO arithmo gia to x : ");
    scanf("%d", &x);
    switch (x) {
        case 0:
            printf ("x = 0\n");
        break;
        case 1: case 3: case 5:
            printf("x = perittos\n");
            break;
        case 2: case 4:
            printf("x = artios\n");
            break;
        default:
            printf(" x > 5\n");
    }
    return 0;
}
