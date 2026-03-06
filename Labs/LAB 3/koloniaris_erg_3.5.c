/*
MATHIMA : DOMHMENOS PROGRAMMATISMOS
TMHMA : Τ8
ERGASTHRIAKH ASKHSH : 3.5
HMEROMHNIA : 23/10/2024
ONOMA : Michail Koloniaris
ARITHMOS MHTRWOY : 2024063
*/
#include <stdio.h>

int main(void) {
    int salary,donate,fsalary;
    printf("Give salary: ");
    scanf("%d",&salary);
    if (salary <= 800) {
        donate = salary * 0.09;
        fsalary = salary - donate;
    }
    else if(salary <= 1200) {
        donate = salary * 0.135;
        fsalary = salary - donate;
    }
    else if(salary <= 2000) {
        donate = salary * 0.175;
        fsalary = salary - donate;
    }
    else {
        donate = salary * 0.23;
        fsalary = salary - donate;
    }
    printf("Poso eisforon: %d\n",donate);
    printf("Telikos misthos: %d",fsalary);
    return 0;
}
