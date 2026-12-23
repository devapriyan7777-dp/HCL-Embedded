//dutch_method
#include<stdio.h>
int main(){
    int arr [] = {0,1,0,2,0,1,0,0,2,2,1,2};
    int n = sizeof(arr)/sizeof(arr[0]);
    int high = n -1;
    int low = 0;
    int mid=0; 
    while(mid < high){
        if(arr[mid] == 0){
            int temp = arr[low];
            arr[low] = arr[mid];
            arr[mid] = temp;
            low++;
            mid++;
        }
        else if(arr[mid] == 1){
            mid++;
        }
        else{
            int temp = arr[high];
            arr[high] = arr[mid];
            arr[mid]=temp;
            high--;
        }
    }
    printf("Sorted Array:");
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }

}