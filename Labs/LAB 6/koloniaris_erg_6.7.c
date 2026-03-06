/*
MATHIMA : DOMHMENOS PROGRAMMATISMOS
TMHMA : Τ8
ERGASTHRIAKH ASKHSH : 6.7
HMEROMHNIA : 13/11/2024
ONOMA : Michail Koloniaris
ARITHMOS MHTRWOY : 2024063
*/
#include <stdio.h>
#include <stdbool.h>

int findAthroismaPeritton(int n) {
    int sum = 0;
    for (int i = 1; i <= (2 * n-1); i += 2) {
        sum += i;
    }
    return sum;
}

int findParagontiko(int n) {
    int npar = 1;
    for (int i = 1; i <= n; i++) {
        npar *= i;
    }
    return npar;
}

int isProtos(int num) {
    bool protos = true;
    for (int i = 2; i <= num/2; i++) {
        if (num % i == 0) {
            protos = false;
        }
    }
    return protos;
}

int main(void){
    int n;
    do {
        printf("Give an integer in [5,20] : ");
        scanf("%d",&n);
    } while(n < 5 || n > 20);

    int AthroismaPeritton = findAthroismaPeritton(n);
    printf("1+3+5+…+(2*%d-1)=%d =6^2=%d\n",n,AthroismaPeritton,AthroismaPeritton);

    int n2;
    printf("Give an integer in [0,10] : ");
    scanf("%d",&n2);
    int Paragontiko = findParagontiko(n2);
    printf("%d! = %d\n",n2,Paragontiko);

    int n3;
    printf("Give an integer in [2,100] : ");
    scanf("%d",&n3);

    int Protos = isProtos(n3);
    if (Protos) {
        printf("n = %d einai protos",n3);
    }
    else {
        printf("n = %d den einai protos",n3);
    }



    return 0;
}
