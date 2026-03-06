/*
MATHIMA : DOMHMENOS PROGRAMMATISMOS
TMHMA : Τ8
ERGASTHRIAKH ASKHSH : 10.2
HMEROMHNIA : 11/12/2024
ONOMA : Michail Koloniaris
ARITHMOS MHTRWOY : 2024063
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct ypallhlos {
    char name[30];
    int aM;
    int ptyxio;
    int yperories;
    double basikosMisthos;
    double tM;
};

struct ypallhlos gemismaPedion(char name[], int aM,int ptyxio,int yperories, double basikosMisthos) {
    struct ypallhlos y;
    strcpy(y.name, name);
    y.aM = aM;
    y.ptyxio = ptyxio;
    y.yperories = yperories;
    y.basikosMisthos = basikosMisthos;
    return y;
}

double returnTMisthos(struct ypallhlos y) {
    double tM;
    switch (y.ptyxio) {
        case 1:
            tM = y.basikosMisthos + y.yperories * 20 + 300;
        break;
        case 2:
            tM = y.basikosMisthos + y.yperories * 20 + 150;
        break;
        case 3:
            tM = y.basikosMisthos + y.yperories * 20 + 100;
        break;
        case 4:
            tM = y.basikosMisthos + y.yperories * 20 + 50;
        break;
        case 5: case 6:case 7:
            tM = y.basikosMisthos + y.yperories * 20;
        break;
        default:
            printf("lathos epilogh\n");
    }
    return tM;
}

void setTΜAll(struct ypallhlos y[], int n)
{
    int i;
    for ( i=0;i<=n-1;i++)
        y[i].tM = returnTMisthos(y[i]);
}

void emfanishPedion(struct ypallhlos y) {
    printf("Name = %s\nArithmosMitroou = %d\nYperories = %d\nBasikos Misthos = %lf\nTelikosMisthos = %lf\n",y.name,y.aM,y.yperories,y.basikosMisthos,y.tM);
}

struct ypallhlos swapYp1Yp2(struct ypallhlos y1,struct ypallhlos y2) {
    struct ypallhlos temp = y1;
    y1 = y2;
    y2 = temp;
}

int returnThesiMaxTM(struct ypallhlos y[],int n) {
    double maxTm = y[0].tM;
    int maxPos = 0;
    for(int i = 1; i < n; i++) {
        if (y[i].tM > maxTm) {
            maxTm = y[i].tM;
            maxPos = i;
        }
    }
    return maxPos;
}

int main(void)
{
    int n;
    do {
        printf("Give n <= 50: ");
        scanf("%d",&n);
    }while(n > 50);
    struct ypallhlos ypn[n];

    for (int i = 0; i < n; i++) {
        char name[30];
        int aM,ptyxio,yperories;
        double basikosMisthos;
        printf("Give name of ypallhlos yp[%d]: ",i);
        scanf("%s",&name);
        printf("Give aM of ypallhlos yp[%d]: ",i);
        scanf("%d",&aM);
        printf("Give ptyxio of ypallhlos yp[%d]: ",i);
        scanf("%d",&ptyxio);
        printf("Give yperories of ypallhlos yp[%d]: ",i);
        scanf("%d",&yperories);
        printf("Give basikos misthos of ypallhlos yp[%d]: ",i);
        scanf("%lf",&basikosMisthos);

        ypn[i] = gemismaPedion(name,aM,ptyxio,yperories,basikosMisthos);
    }

    setTΜAll(ypn,n);

    for (int i = 0; i < n; i++) {
        printf("ypalilos yp[%d] :\n",i);
        emfanishPedion(ypn[i]);
    }

    int randomNum = rand() % n-2;
    swapYp1Yp2(ypn[randomNum],ypn[randomNum + 1]);
    printf("pinakas after Swap yp[%d] <--> yp[%d]",randomNum,randomNum+1);
    for (int i = 0; i < n; i++) {
        printf("ypalilos yp[%d] :\n",i);
        emfanishPedion(ypn[i]);
    }

    int maxTmPos = returnThesiMaxTM(ypn,n);
    printf("Pedia ypallhlou yp[%d] me maxTM :\n",maxTmPos);
    emfanishPedion(ypn[maxTmPos]);
    return 0;
}
