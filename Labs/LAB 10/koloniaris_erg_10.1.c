/*
MATHIMA : DOMHMENOS PROGRAMMATISMOS
TMHMA : Τ8
ERGASTHRIAKH ASKHSH : 10.1
HMEROMHNIA : 11/12/2024
ONOMA : Michail Koloniaris
ARITHMOS MHTRWOY : 2024063
*/

#include <stdio.h>
#include <string.h>

struct ypalilos {
    char name[30];
    int aM;
    int ptyxio;
    int yperories;
    double basikosMisthos;
    double tM;

};

struct ypalilos gemismaPedion(char name[], int aM,int ptyxio,int yperories, double basikosMisthos) {
    struct ypalilos y;
    strcpy(y.name, name);
    y.aM = aM;
    y.ptyxio = ptyxio;
    y.yperories = yperories;
    y.basikosMisthos = basikosMisthos;
    return y;
}
void emfanishPedion(struct ypalilos y) {
    printf("Name : %s\nArithmosMitroou: %d\nYperories: %d\nBasikos Misthos: %lf\n",y.name,y.aM,y.yperories,y.basikosMisthos);
}


double returnTMisthos(struct ypalilos y) {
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
            printf("lathos epilog\n");
    }
    return tM;
}
void findTMisthos(struct ypalilos y) {
    double tM = returnTMisthos(y);
    printf("Telikos Misthos: %lf\n",tM);
}

void findMaxTM(double tM1,double tM2) {
    if (tM1 > tM2) {
        printf("yp1 = %lf > yp2 = %lf\n",tM1,tM2);
    }
    else {
        printf("yp2 = %lf > yp1 = %lf\n",tM2,tM1);
    }
}
struct ypalilos swapYp1Yp2(struct ypalilos y1,struct ypalilos y2) {
    struct ypalilos temp = y1;
    y1 = y2;
    y2 = temp;
}


int main(void) {
    struct ypalilos yp1,yp2;
    yp1 = gemismaPedion("Vaggelis",191234,1,7,600);
    emfanishPedion(yp1);
    double tM1 = returnTMisthos(yp1);
    findTMisthos(yp1);

    char name2[30];
    int aM2,ptyxio2,yperories2;
    double basikosMisthos2;
    printf("Give name of ypallhlos 2 : ");
    scanf("%s",&name2);
    printf("Give aM of ypallhlos 2 : ");
    scanf("%d",&aM2);
    printf("Give ptyxio of ypallhlos 2 : ");
    scanf("%d",&ptyxio2);
    printf("Give yperories of ypallhlos 2 : ");
    scanf("%d",&yperories2);
    printf("Give basikos misthos of ypallhlos 2 : ");
    scanf("%lf",&basikosMisthos2);

    yp2 = gemismaPedion(name2,aM2,ptyxio2,yperories2,basikosMisthos2);
    emfanishPedion(yp2);
    double tM2 = returnTMisthos(yp2);
    findMaxTM(tM1,tM2);

    swapYp1Yp2(yp1,yp2);
    printf("ypallhlos yp1 after swap yp1 yp2 :\n");
    emfanishPedion(yp1);
    printf("ypallhlos yp2 after swap yp1 yp2 :\n");
    emfanishPedion(yp2);

    swapYp1Yp2(yp1,yp2);
    printf("ypallhlos yp1 after swap yp1 yp2 :\n");
    emfanishPedion(yp1);
    printf("ypallhlos yp2 after swap yp1 yp2 :\n");
    emfanishPedion(yp2);

    return 0;
}
