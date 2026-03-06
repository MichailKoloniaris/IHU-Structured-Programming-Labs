/*
MATHIMA : DOMHMENOS PROGRAMMATISMOS
TMHMA : Τ8
ERGASTHRIAKH ASKHSH : 3.2
HMEROMHNIA : 23/10/2024
ONOMA : Michail Koloniaris
ARITHMOS MHTRWOY : 2024063
*/
#include <stdio.h>
#include <stdlib.h>

int main(){
    int a,b,c;
    printf("Give a, b, c Num: ");
    scanf("%d %d %d",&a,&b,&c);
    
    if (a > b && a > c){//1 if
        if( b > c){
            printf("H Diatajh ton ari8mon einai a,b,c: %d %d %d",a,b,c);//a,b,c
        } 
        else {
            printf("H Diatajh ton ari8mon einai a,c,b: %d %d %d",a,c,b);//a,c,b
        }
    } else if (b > a && b > c) {
        if(a > c){
            printf("H Diatajh ton ari8mon einai b,a,c: %d %d %d",b,a,c);//b,a,c
        } 
        else {
            printf("H Diatajh ton ari8mon einai b,c,a: %d %d %d",b,c,a);//b,c,a
        }
    } else if (c > a && c > b){
        if (a > b){
            printf("H Diatajh ton ari8mon einai c,a,b: %d %d %d",c,a,b);//c,a,b
        }
        else {
            printf("H Diatajh ton ari8mon einai c,b,a: %d %d %d",c,b,a);//c,b,a
        }
    }//2 else
    return 0;
}
