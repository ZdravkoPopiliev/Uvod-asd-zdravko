/*Изчислете 1 + 2 + ... + n с цикъл и с формулата n(n + 1)/2 и сравнете. 
Примерен вход: n = 1000 => Изход: 500500.*/

#include <stdio.h>

int add(int n){
    int sum=0;
    for(int i=1; i<n+1; i++){
        sum+=i;
    }
    return sum;
}

int main(){
    printf("Input nuber: ");
    int n;
    scanf("%d", &n);

    int res = add(n);

    printf("Using cycle: %d\n", res);

    printf("Unsing formula: %d", n*(n+1)/2);
}