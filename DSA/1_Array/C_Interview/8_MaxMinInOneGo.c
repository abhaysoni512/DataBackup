#include <stdio.h>

int main(){
    int arr[] = {5,8,3,9,6,2,10,7,-1,4};
    int n = sizeof(arr)/sizeof(int);
    int min = arr[0],max = arr[0];
    for(int i=1; i<n ;i++){
        if(arr[i]<min){
            min = arr[i];
        }
        if( arr[i] >max){
            max = arr[i];
        }
    } 
    printf("min = %d, max = %d\n, ", min,max);
}