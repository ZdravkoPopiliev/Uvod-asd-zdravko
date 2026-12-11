/*Добавете брояч на извикванията в рекурсивната функция fib. 
Проверете: fib(10) — 177 извиквания, fib(20) — 21 891, fib(30) — 2 692 537. 
Измерете времето за fib(35) до fib(40).*/

#include <stdio.h>
#include <time.h>

long long Calls = 0;

long long fib(int n){
    Calls++;
    if(n==0){
        return 0;
    }
    if(n==1){
        return 1;
    }

    return fib(n-1)+fib(n-2);

}
void print_time(clock_t start) {
    double seconds = (double)(clock() - start) / CLOCKS_PER_SEC;
    printf("%.3f\n", seconds);
}

int main(){
    int n[] = {10,20,30,35,36,37,38,39,40};
    clock_t start;
    for(int i=0; i<9; i++){
        start = clock();
        fib(n[i]);
        printf("%lld\t", Calls);
        print_time(start);
        Calls = 0;        
    }

    
}