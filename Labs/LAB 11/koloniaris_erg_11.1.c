/*
MATHIMA : DOMHMENOS PROGRAMMATISMOS
TMHMA : Τ8
ERGASTHRIAKH ASKHSH : 11
HMEROMHNIA : 20/11/2024
ONOMA : Michail Koloniaris
ARITHMOS MHTRWOY : 2024063
*/

#include <stdio.h>
#include <stdlib.h>

void fillPin(int n,int pin[]) {
    for(int i = 0; i <= n-1; i++) {
        int random = rand()%10 + 1;
        pin[i] = random;
    }
}
void showPin(int n,int pin[]) {
    printf("p = ");
    for (int i = 0; i < n; i++) {
        printf("%d ",pin[i]);
    }
    printf("\n");
}
int findThesiMax(int n,int pin[]) {
    int thesi = 0;
    for (int i = 1; i < n; i++) {
        if (pin[i] > pin[thesi]) {
            thesi = i;
        }
    }
    return thesi;
}

int findThesiMin(int n,int pin[]) {
    int thesi = 0;
    for (int i = 1; i < n; i++) {
        if (pin[i] < pin[thesi]) {
            thesi = i;
        }
    }
    return thesi;
}

int countAvg(int n,int pin[]) {
    float avg;
    for(int i = 0; i < n; i++) {
        avg += pin[i];
    }
    avg = avg / n;
    int count = 0;
    for(int i = 0; i < n; i++) {
        if (pin[i] > avg) {
            count++;
        }
    }
    return count;
}

void swapPin(int num,int pin[]) {
    printf("swap p[%d] p[%d]\n",num,num+1);
    int temp = pin[num];
    pin[num] = pin[num+1];
    pin[num+1] = temp;
}

int searchPThesiNum(int num,int n,int pin[]) {
    int found = -1;
    for(int i = 0; i < n; i++) {
        if (num == pin[i]) {
            return i;
        }
    }
    return found;
}

void bubbleDesc(int n,int pin[]) {
    for(int i = 0; i < n-1; i++) {
        for(int j = 0; j < n-i-1; j++) {
            if (pin[j] < pin[j+1]){
                int temp = pin[j];
                pin[j] = pin[j+1];
                pin[j+1] = temp;
            }
        }
    }
}

int binarysearchPThesiNum(int pin[], int low, int high, int x)
{
    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (pin[mid] == x)
            return mid;
        if (pin[mid] < x)
            low = mid + 1;
        else
            high = mid - 1;
    }
    return -1;
}

int main(void)
{
    int n;
    do {
        printf("Give an integer n > 5 :");
        scanf("%d",&n);
    }while (n <= 5);
    int pin[n];
    fillPin(n,pin);
    showPin(n,pin);

    int max,min;
    max = findThesiMax(n,pin);
    min = findThesiMin(n,pin);
    printf("max = %d thesiMax = %d\n",pin[max],max);
    printf("min = %d thesiMin = %d\n",pin[min],min);

    printf("count avg = %d\n",countAvg(n,pin));

    int num;
    printf("Give an integer num : ");
    scanf("%d",&num);
    int thesi = searchPThesiNum(num,n,pin);
    if (thesi != -1) {
        printf("Found num = %d in position %d, p[%d] = %d\n",pin[thesi],thesi,thesi,pin[thesi]);
    }
    else {
        printf("NOT FOUND\n");
    }

    bubbleDesc(n,pin);
    showPin(n,pin);

    int num2;
    printf("Give an integer num : ");
    scanf("%d",&num2);
    int thesi2 = binarysearchPThesiNum(pin,0,n,num2);
    if (thesi2 != -1) {
        printf("Found num = %d in position %d, p[%d] = %d\n",pin[thesi2],thesi2,thesi2,pin[thesi2]);
    }
    else {
        printf("NOT FOUND\n");
    }

    int index = rand()%(n-2);
    swapPin(index,pin);
    showPin(n,pin);

    return 0;
}
