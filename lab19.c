// WAP to implement Heap Sort
#include<stdio.h>

void heapify(int arr[], int n, int i);
void heapsort(int arr[], int n);

int main(){

    int arr[50], n, i;

    printf("Enter number of elements: ");
    scanf("%d",&n);

    printf("Enter the elements:\n");
    for(i = 0; i < n; i++){
        scanf("%d",&arr[i]);
    }

    heapsort(arr, n);

    printf("Sorted elements using heap sort:\n");
    for(i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }

    return 0;
}

void heapsort(int arr[], int n){

    int i, temp;

    // Build max heap
    for(i = n/2 - 1; i >= 0; i--){
        heapify(arr, n, i);
    }

    // Extract elements from heap
    for(i = n-1; i > 0; i--){
        temp = arr[0];
        arr[0] = arr[i];
        arr[i] = temp;

        heapify(arr, i, 0);
    }
}

void heapify(int arr[], int n, int i){

    int largest = i;
    int left = 2*i + 1;
    int right = 2*i + 2;
    int temp;

    if(left < n && arr[left] > arr[largest]){
        largest = left;
    }

    if(right < n && arr[right] > arr[largest]){
        largest = right;
    }

    if(largest != i){
        temp = arr[i];
        arr[i] = arr[largest];
        arr[largest] = temp;

        heapify(arr, n, largest);
    }
}