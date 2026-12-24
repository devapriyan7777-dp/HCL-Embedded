
#include <stdio.h>

void slidingMax(int arr[], int n, int k) {

    int deque[n];
    int front = 0, rear = -1;

    for(int i = 0; i < n; i++) {

        //Remove expired indices
        while(front <= rear && deque[front] <= i-k) {
            front++;
        }

        //Remove smaller elements
        while(front <= rear &&
              arr[deque[rear]] <= arr[i]) {
            rear--;
        }

        //Insert current index
        deque[++rear] = i;

        //Print maximum of current window
        if(i >= k-1) {
            printf("%d ", arr[deque[front]]);
        }
    }
}

int main() {

    int n, k;

    printf("Enter array size: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter array elements: ");

    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter window size: ");
    scanf("%d", &k);

    if(k < 1 || k > n) {
        printf("Invalid window size");
        return 0;
    }

    printf("Maximum elements: ");

    slidingMax(arr, n, k);

    return 0;
}
