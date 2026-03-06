/*
MATHIMA : DOMHMENOS PROGRAMMATISMOS
TMHMA : Τ8
ERGASTHRIAKH ASKHSH : 3.8
HMEROMHNIA : 23/10/2024
ONOMA : Michail Koloniaris
ARITHMOS MHTRWOY : 2024063
*/
#include <stdio.h>
#include <stdlib.h>

int main(){
    int kWh,R;
    printf("Give kWh: ");
    scanf("%d",&kWh);
    if(kWh < 0){
        printf("You gave wrong number");
        }
    else{
        if (kWh <= 200){
            R = kWh * 0.20;
            }
        else if(kWh <= 1000){
            R = (200 * 0.20) + ((kWh-200)*0.35);
            }
        else{
            R = (200 * 0.20) + (800 * 0.35) + ((kWh-1000) * 0.50);
            }
        }
    R += 15;
    printf("You have to pay %d euro\n",R);
    return 0;
    }
