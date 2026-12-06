/*Изведете n! за n от 0 до 20 с тип unsigned long long. 
Изчислете и с тип int и определете от кое n нататък резултатът в int е грешен. 
Очакван отговор: от n = 13 (13! = 6 227 020 800 не се побира в int).*/

#include <stdio.h>

int factoriel(int n){
    if(n==1 || n==0){
        return 1;
    }
    return n*factoriel(n-1);
}

void pF(int n){
    int lastR = factoriel(0);
    printf("Factoriel from 0: 1\n");
    for(int i=1; i<n+1; i++){
        int res = factoriel(i);
        if(res/i!=lastR){
            printf("No more factoriels after %d.\n", i-1);
            return;
        }
        else{
            lastR=res;
            printf("Factoriel from %d: %d\n", i, res);
        }
    }
}

unsigned long long  factorielL(unsigned long long n){
    if(n==1 || n==0){
        return 1;
    }
    return n*factorielL(n-1);
}

void pFL(unsigned long long n){
    for(unsigned long long i=0; i<n+1; i++){
        unsigned long long res = factorielL(i);
        printf("Factoriel from %llu: %llu\n", i, res);
    }
}

int main(){
    pF(20);
    pFL(20);
}