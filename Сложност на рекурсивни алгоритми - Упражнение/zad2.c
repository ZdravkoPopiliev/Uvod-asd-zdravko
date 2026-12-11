/*Напишете итеративна функция fib и функция с мемоизация
(масив с вече изчислените стойности). 
Сравнете времето за fib(40) = 102334155.*/

#include <stdio.h>
#include <time.h>

long long Calls = 0;

long long fib(int n){
    Calls++;
    if(n==0){
        
    }

}

long long fibMem(int n, int has[], long long memory[]){
    Calls++;
    if(n<2){
        has[n]=1;
        memory[n]=n;
        return memory[n];
    }
    if(has[n]!=0){
        return memory[n];
    }

    memory[n] = fibMem(n-1, has, memory) + fibMem(n-2,has,memory);
    has[n] = 1;

    return memory[n];
}

void print_time(clock_t start) {
    double seconds = (double)(clock() - start) / CLOCKS_PER_SEC;
    printf("%.3f\n", seconds);
}

int main(){
    long long memory[41] = {0};
    int has[41] = {0};
    clock_t start;
    start = clock();
    long long res = fib(40);
    printf("%lld\t", res);
    printf("%lld\t", Calls);
    print_time(start);
    Calls = 0;
    start = clock();
    long long ress = fibMem(40,has,memory);
    printf("%lld\t", ress);
    printf("%lld\t", Calls);
    print_time(start);
    return 0;
}