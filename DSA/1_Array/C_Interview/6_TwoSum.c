#include <stdio.h>

#define SIZE 16
int Hass[SIZE];

void TwoSumWithHashing(int arr[], int n, int target){
    for(int i =0; i<n; i++){
       
        if(Hass[target - arr[i]]){
            printf("%d + %d = %d\n",arr[i],target - arr[i],target);
        }

        Hass[arr[i]]++;
    }
}


// o(n^2) TC
void TwoSumWithoutHashing(int arr[], int n, int target){
     for(int i=0; i<n-1; i++){
        for(int j=i+1; j<n; j++){
            if(arr[i]+ arr[j] == target){
                printf("%d + %d = %d\n",arr[i],arr[j],target);
            }
        }
    }
}

int main(){
    int arr[] = {6,3,8,10,16,7,5,5,9,14};
    int n = sizeof(arr)/sizeof(int);
    int target = 10;
    TwoSumWithoutHashing(arr, n, target);
   
   
    
}