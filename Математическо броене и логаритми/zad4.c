/*Направете функция int log2_int(unsigned n), която без <math.h> 
връща колко пъти n може да се раздели на 2, докато стане 1. 
Примерен вход: 1024 => Изход: 10; 1000 => Изход: 9.*/

#include <stdio.h>

int log2_int(unsigned n){
    int log = 0;
    while(n>1){
        log++;
        n=n/2;
    }
    return log;
}

int main(){
    printf("Input number: ");
    unsigned n;
    scanf("%u", &n);

    int log = log2_int(n);
    printf("%d", log);
    return 0;
}