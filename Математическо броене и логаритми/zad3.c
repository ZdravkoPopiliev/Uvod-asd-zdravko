/*Пребройте двойките (i, j), i < j, чиито елементи имат дадена сума. 
Колко двойки проверява програмата за n елемента? 
Примерен вход: {1, 5, 7, -1, 5}, сума 6 => Изход: 3 (проверени двойки: 10).*/

#include <stdio.h>

int sum(int arr[], int s, int n){
    int count=0;
    for(int i=0; i<n; i++){
        for(int j=i+1; j<n; j++){
            if(arr[i]+arr[j]==s){
                count++;
            }
        }
    }
    return count;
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

    printf("Input wanted sum: ");
    int s;
    scanf("%d", &s);

    int searched = n*(n-1)/2;

    int count = sum(arr,s,n);

    printf("%d (Proverki: %d)", count, searched);
    return 0;
}