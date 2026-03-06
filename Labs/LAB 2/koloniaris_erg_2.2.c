#include <stdio.h>

int main(void) {
    int N;
    int apostash,cm,m,km;
    printf("Doste ton arithmo ton vimaton: ");
    scanf("%d",&N);
    apostash = N * 80;
    printf("H Apostash poy ekane to robot einai %d cm\n",apostash);
    cm = apostash % 100;
    m = ((apostash % 100000) - cm) /100;
    km = apostash / 100000;
    printf("%dkm,%dm,%dcm",km,m,cm);
}