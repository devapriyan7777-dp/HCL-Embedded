#include<stdio.h>
void nextgreater(int arr[], int n, int result[]){
    int stack[100];
    
    int top = -1;
    
    for(int i = 0; i<n; i++){
        result[i] = -1;
    }

    for(int i = 2*n -1; i>=0; i--){
        int index = i%n;
        while(top != -1 && arr[stack[top]]<=arr[index]){
            top--;
        }
        if(i < n && top !=-1 ){
            result[index] = arr[stack[top]];
        }
        stack[++top] = index;
    }
}
int main(){
    int n;
    printf("Enter the no.of elements:");
    scanf("%d",&n);
    int arr[n];
    printf("Enter the elements:");
    for(int i = 0; i<n; i++){
        scanf("%d", &arr[i]);
    }
    int result[100];
    nextgreater(arr, n, result);
    printf("Next greater Elements are:");
    for(int i = 0;i < n; i++){
        printf("%d ", result[i]);
    }
}