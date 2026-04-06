#include <stdio.h>

#define SIZE 21
int Hashh[SIZE];


void FindDuplicate(int arr[], int n){
    // M1
    // int lastDuplicateElement = 0;
    // for(int i=0; i<n-1; i++){
    //     if(arr[i] == arr[i+1] && arr[i]!=lastDuplicateElement)
    //     {
    //         lastDuplicateElement = arr[i];
    //         printf("Duplicate element = %d\n", lastDuplicateElement);
    //     }
        
    // }

    // m2 : Using Hashing
    for(int i=0; i<n; i++){
        Hashh[arr[i]]++;
    }
    
    for (int i=0; i<SIZE; i++){
        if(Hashh[i]>1){
            printf("%d is repeated %d times\n", i, Hashh[i]);
        }
    }

    return;
}
int main(){
    int arr[] = {3,6,8,8,10,12,15,15,15,20};
    printf("len = %ld\n", sizeof(arr)/sizeof(int));
    FindDuplicate(arr,10);
}