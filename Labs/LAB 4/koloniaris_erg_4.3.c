/*
MATHIMA : DOMHMENOS PROGRAMMATISMOS
TMHMA : Τ8
ERGASTHRIAKH ASKHSH : 4.3
HMEROMHNIA : 30/10/2024
ONOMA : Michail Koloniaris
ARITHMOS MHTRWOY : 2024063
*/


#include <stdio.h>

int main(void) {
    char praksh;
    int a,b;
    printf("Dose praksh: ");
    scanf("%c",&praksh);
    printf("Dose 2 integers a, b :");
    scanf("%d %d",&a,&b);
    switch (praksh) {
        case '+':
            printf("%d %c %d = %d",a,praksh,b,a+b);
            break;
        case '-':
            printf("%d %c %d = %d",a,praksh,b,a-b);
            break;
        case '*':
            printf("%d %c %d = %d",a,praksh,b,a*b);
            break;
        case '/':
            if (b == 0) {
                printf("Dieresh me miden");
            }
            else {
                float result;
                result = (float)  a /b;
                printf("%d %c %d = %.2f",a,praksh,b,result);
            }
            break;
        default:
            printf("Mh apodekth praksh");

    }

    return 0;

}
