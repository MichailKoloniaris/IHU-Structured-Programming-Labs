/*
MATHIMA: DOMHMENOS PROGRAMMATISMOS
    TMHMA:  8
    ERGASTHRIAKH ASKHSH: 2
    HMEROMHNIA: 16/10/2024
    ONOMA: Michail Koloniaris
    ARITHMOS MHTRWOY:
*/
#include <stdio.h>
#include <stdlib.h>
int main(){
    int i1, i2, isum;
    double dsum, dmo;
    short s1, s2, ssum;
    long l1, l2, lsum;
    float f1, f2, fsum;
    double d1, d2;

    i1 = 6;
    i2 = 5;
    isum = i1 + i2;
    dmo = isum / 2.0;
    printf("int i1 = %d, i2 = %d , isum = %d , dmo = %lf \n",i1,i2,isum,dmo);
    dsum=i1+i2;
    dmo=dsum/2;
    printf("int i1 = %d, i2 = %d , dsum = %lf , dmo = %lf \n",i1,i2,dsum,dmo);

    s1 = 6;
    s2 = 5;
    ssum = s1 + s2;
    dmo = ssum / 2.0;
    printf("short s1 = %hd, short s2 = %hd , ssum = %hd , dmo = %lf \n",s1,s2,ssum,dmo);
    dsum=s1+s2;
    dmo=dsum/2;
    printf("short s1 = %hd, short s2 = %hd , dsum = %lf , dmo = %lf \n",s1,s2,dsum,dmo);

    l1 = 6;
    l2 = 5;
    lsum = l1 + l2;
    dmo = lsum / 2.0;
    printf("long l1 = %ld, long l2 = %ld , lsum = %ld , dmo = %lf \n",l1,l2,lsum,dmo);
    dsum=l1+l2;
    dmo=dsum/2;
    printf("long l1 = %ld, long l2 = %ld , dsum = %lf , dmo = %lf \n",l1,l2,dsum,dmo);

    f1 = 6;
    f2 = 5;
    fsum = f1 + f2;
    dmo = fsum / 2.0;
    printf("flaot f1 = %f, float f2 = %f , fsum = %f , dmo = %lf \n",f1,f2,fsum,dmo);
    dsum=l1+l2;
    dmo=dsum/2;
    printf("flaot f1 = %f, float f2 = %f , dsum = %lf , dmo = %lf \n",f1,f2,dsum,dmo);

    d1 = 6;
    d2 = 5;
    dsum = d1 + d2;
    dmo = dsum / 2.0;
    printf("double d1 = %lf, double d2 = %lf , dsum = %f , dmo = %lf \n",d1,d2,dsum,dmo);

    return 0;
}


