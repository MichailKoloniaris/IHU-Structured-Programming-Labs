/*
MATHIMA : DOMHMENOS PROGRAMMATISMOS
TMHMA : Τ8
ERGASTHRIAKH ASKHSH : 5.3
HMEROMHNIA : 30/10/2024
ONOMA : Michail Koloniaris
ARITHMOS MHTRWOY : 2024063
*/
#include <stdio.h>

int main(void)
{
    int xoritikotita;
    int theseis = 0;
    int epithrhtes = 0;
    int aithouses = 0;
    do {
        printf("Give an integer number :");
        scanf("%d",&xoritikotita);
        if (xoritikotita <= 15) {
            epithrhtes += 1;
            printf("Apaitountai 1 epithrhtes\n");
        }
        else if(xoritikotita <= 23) {
            epithrhtes += 2;
            printf("Apaitountai 2 epithrhtes\n");
        }
        else {
            epithrhtes += 3;
            printf("Apaitountai 3 epithrhtes\n");
        }
        theseis += xoritikotita;
        aithouses++;
    }
    while (theseis < 100);
    printf("Synolo Aithouswn = %d\n",aithouses);
    printf("Synolo Epithrhtwn = %d\n",epithrhtes);
    printf("Synolo Thesewn = %d\n",theseis);

    return 0;
}
