/*
MATHIMA : DOMHMENOS PROGRAMMATISMOS
TMHMA : Τ8
ERGASTHRIAKH ASKHSH : 9
HMEROMHNIA : 4/12/2024
ONOMA : Michail Koloniaris
ARITHMOS MHTRWOY : 2024063
*/

#include <stdio.h>
#include <stdlib.h>
#define nmax 100

void fillPin2D(int n,int Pin2D[][nmax]) {
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++ ) {
            Pin2D[i][j] = rand()%10 + 1;
        }
    }
}

void showPin2D(int n,int Pin2D[][nmax]) {
    printf("p = \n");
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++ ) {
            printf("%3d ",Pin2D[i][j]);
        }
        printf("\n");
    }
}

void findMeanLine(int n,int Pin2D[][nmax],double avgLine[]) {

    for(int i = 0; i < n; i++) {
        int sum = 0;
        for(int j = 0; j < n; j++ ) {
            sum += Pin2D[i][j];
        }
        avgLine[i] = sum / (double) n;
    }
}

void showPinDouble1D(int n,double array[]) {
     printf("avgLine = ");
    for(int i = 0; i < n; i++ ) {
        printf("%.1lf ",array[i]);
    }
    printf("\n");
}

void findMeanCol(int n,int Pin2D[][nmax] ,double array[]) {
    for(int i = 0; i < n; i++) {
        int sum = 0;
        for(int j = 0; j < n; j++ ) {
            sum += Pin2D[j][i];
        }
        array[i] = sum / (double) n;
    }
}

void findDSum(int n,int Pin2D[][nmax]) {
    int sum1D = 0;
    int j = 0;
    for(int i = 0; i < n; i++) {
        sum1D += Pin2D[i][j];
        j++;
    }
    printf("sum1D = %d\n",sum1D);
    j = n-1;
    int sum2D = 0;
    for(int i = 0; i < n ; i++) {
        sum2D += Pin2D[i][j];
        j--;
    }
    printf("sum1D + sum2D = %d",sum1D + sum2D);
}

int main(void)
{

    int n;
    do {
        printf("Give an integer n > 5 :");
        scanf("%d",&n);
    }while (n <= 5);
    int Pin2D[n][nmax];
    fillPin2D(n,Pin2D);
    showPin2D(n,Pin2D);

    double avgLine[n];
    findMeanLine(n,Pin2D,avgLine);
    showPinDouble1D(n,avgLine);

    double avgCol[n];
    findMeanCol(n,Pin2D,avgCol);
    showPinDouble1D(n,avgCol);
    findDSum(n,Pin2D);

    return 0;
}
