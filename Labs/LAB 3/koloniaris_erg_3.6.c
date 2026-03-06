/*
MATHIMA : DOMHMENOS PROGRAMMATISMOS
TMHMA : Τ8
ERGASTHRIAKH ASKHSH : 3.6
HMEROMHNIA : 23/10/2024
ONOMA : Michail Koloniaris
ARITHMOS MHTRWOY : 2024063
*/

#include <stdio.h>
int main(void){
    int weight, destination;
    float cost;

    printf("Give the weight: ");
    scanf("%d",&weight);
    printf("Give the destination:");
    scanf("%d",&destination);
    if (weight <= 500) {
        if(destination == 0) {
            cost = 2.0;
        }
        else if(destination == 1){
            cost = 4.8;
        }
    }
    else if (weight <= 1000) {
        if(destination == 0) {
            cost = 3.5;
        }
        else if(destination == 1){
            cost = 7.2;
        }
    }
    else {
        if(destination == 0) {
            cost = 4.6;
        }
        else if(destination == 1){
            cost = 11.5;
        }
    }
    printf("Cost: %.1f",cost);
    return 0;
}
