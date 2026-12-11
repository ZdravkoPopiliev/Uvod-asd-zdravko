/*Напишете рекурсивно двоично търсене с брояч на извикванията в сортиран масив с 1 000 000 елемента (arr[i] = 2 * i).
Търсете число, което го няма (например 1), и сравнете броя извиквания с log₂n.*/

#include <stdio.h>

int Calls = 0;

long arr[1000000] = {0};

int binaryS(long arr[], int l, int r, int t){
    Calls++;
    if(l>r){
        return -1;
    }
    int mid = l+(r-l)/2;
    if(arr[mid]==t){
        return mid;
    }
    else if(arr[mid]>t){
        r=mid-1;
        return binaryS(arr,l,r,t);
    }
    else{
        l=mid+1;
        return binaryS(arr,l,r,t);
    }
}

int main(){
    int n=1000000;
    for(int i=0; i<n;i++){
        arr[i] = i*2;
    }
    int search = 1;
    int p = binaryS(arr,0,n-1,search);
    printf("%d", Calls);
    return 0;
}