/*Бързо степенуване: power(x, n) = power(x, n/2)², като при нечетно n се умножава още веднъж по x. 
Пребройте умноженията за n = 1024 и сравнете с наивното решение. 
Примерен вход: power(2, 30) => Изход: 1073741824.*/

#include <stdio.h>

long long Calls = 0;

long long power(long long x, int n){
    Calls++;
    if(n==0){
        return 1;
    }
    if(n==1){
        return x;
    }
    long long half = power(x, n/2);
    long long res = half * half;
    if(n%2 != 0){
        Calls++;
        res = res * x;
    }
    return res;
}

long long powerNaive(long long x, int n){
    if(n==0){
        return 1;
    }
    long long res = x;
    for(int i=1; i<n; i++){
        res = res * x;
        Calls++;
    }
    return res;
}

int main(){
    long long sample = power(2, 30);
    printf("%lld\n", sample);
    Calls = 0;

    power(2, 1024);
    printf("%lld\t", Calls);
    Calls=0;
    powerNaive(2, 1024);
    printf("%lld\t", Calls);
    return 0;
}