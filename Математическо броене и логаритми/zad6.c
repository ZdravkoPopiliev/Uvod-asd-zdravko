/*Изведете рекурсивно всички пермутации на {1, 2, 3} (трябва да са 3! = 6).*/
#include <stdio.h>

void swap(int arr[], int i, int j){
    int t=arr[i];
    arr[i]=arr[j];
    arr[j]=t;
}

void permutaciq(int arr[], int s, int l){
    if(s==l){
        for(int i=0; i<l; i++){
            printf("%d ", arr[i]);
        }
        printf("\n");
        return;
    }
    for(int i=s; i<l; i++){
        swap(arr,s,i);
        permutaciq(arr,s+1,l);
        swap(arr,s,i);
    }
}

int main(){
    int arr[] = {1,2,3};
    int n=3;

    permutaciq(arr,0,n);
}