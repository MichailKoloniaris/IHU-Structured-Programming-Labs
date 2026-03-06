/*
MATHIMA : DOMHMENOS PROGRAMMATISMOS
TMHMA : Τ8
ERGASTHRIAKH ASKHSH : 3.1
HMEROMHNIA : 23/10/2024
ONOMA : Michail Koloniaris
ARITHMOS MHTRWOY : 2024063
*/
#include <stdio.h>
#include <stdlib.h>

int main void(){
    int a,b,c;
    printf("Give a, b, c Num: ");
    scanf("%d %d %d",&a,&b,&c);
    
    if (a > b){
        if (b > c){
            printf("H Diatajh ton ari8mon einai a,b,c = %d %d %d \n",a,b,c);
            }
        else{
            if (a > c){
                printf("H Diatajh ton ari8mon einai a,c,b = %d %d %d\n",a,c,b);
                }
            else{
                printf("H Diatajh ton ari8mon einai c,a,b = %d %d %d\n",c,a,b);
                }
                
            }
            
        }
    else{
        if (a > c){
            printf("H Diatajh ton ari8mon einai b,a,c = %d %d %d\n",b,a,c);
            }
        else{
            if (b > c){
                printf("H Diatah ton ari8mon einai b,c,a = %d %d %d\n",b,c,a);
                }
            else{
                printf("H Diatajh ton ari8mon einai c,b,a = %d %d %d\n",c,b,a);
                }
            }
        }
    
     return 0;
    }
