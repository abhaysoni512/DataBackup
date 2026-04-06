#include <stdio.h>

#define Swap(a,b) {\
    int temp = a;\
    a = b;\
    b = temp;\
}

void reverseArray(int arr[], int n){
    for(int i=0; i<n/2 ;i++){
        Swap(arr[i], arr[n-i-1]);
    }
    for(int i=0; i<n; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void leftRotateByOne(int arr[], int n){
    int temp = arr[0];
    for(int i=1; i<n; i++){
        arr[i-1]= arr[i];
    }
    arr[n-1] = temp;
    for(int i=0; i<n; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void leftRotateByk(int arr[], int n, int k){

     k = k % n;
    //M1. Brute force (o(k*n), o(1))
    // while(k--){
    //    int temp = arr[0];
    //     for(int i=1; i<n; i++){
    //         arr[i-1]= arr[i];
    //     }
    //     arr[n-1] = temp;
    // }

    // M2. Brute force (o(n), o(n))
    // 1 2 3 
    int temp[k];
    for(int i=0; i<k; i++) temp[i] = arr[i]; 

    int j = 0;
    for(int i = k; i<n; i++){
        arr[j] = arr[i];
        j++;
    }

    j = 0;
    for(int i = k + 1; i<n; i++){
        arr[i] = temp[j];
        j++;
    }

    for(int i=0; i<n; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main(){
    int arr[7] = {1,2,3,4,5,6,7};
    //reverseArray(arr,6);
    //leftRotateByOne(arr,6);
    leftRotateByk(arr,7,3);  

}