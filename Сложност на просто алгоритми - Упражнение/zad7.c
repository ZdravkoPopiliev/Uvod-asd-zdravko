/*Проверете дали масив съдържа повтарящи се елементи по два начина: с проверка на всяка двойка (O(n²))
и — ако стойностите са от 0 до 999 — с масив-брояч (O(n)).
Примерен вход: {3, 8, 1, 3, 9} => Изход: да.
*/

#include <stdio.h>

int povtarq1(int arr[], int n){
    for(int i=0; i<n; i++){
        for(int j=i+1; j<n; j++){
            if(arr[i]==arr[j]){
                return 1;
            }
        }
    }
    return -1;
}

int povtarq2(const int arr[], int n){
    int c[1000] = {0};
    for(int i=0; i<n; i++){
        int v = arr[i];
        if(c[v] == 1){
            return 1;
        }
        c[v]++;
    }
    return -1;
}

int main(){
    int n;
    printf("Input n: ");
    scanf("%d", &n);

    int arr[n];

    for(int i=0; i<n; i++){
        printf("Input nuber: ");
        scanf("%d", &arr[i]);
    }

    int r1 = povtarq1(arr, n);
    int r2 = povtarq2(arr, n);

    
    if(r1==1){
        printf("Da\n");
    }
    else{
        printf("Ne\n");
    }
    if(r2==1){
        printf("Da");
    }
    else{
        printf("Ne");
    }
}