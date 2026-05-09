// WAP to implement Merge Sort
#include<stdio.h>

void mergesort(int arr[], int low, int high);
void merge(int arr[], int low, int mid, int high);

int main(){

    int arr[50], n, i;

    printf("Enter number of elements: ");
    scanf("%d",&n);

    printf("Enter the elements:\n");
    for(i = 0; i < n; i++){
        scanf("%d",&arr[i]);
    }

    mergesort(arr, 0, n-1);

    printf("Sorted elements using merge sort:\n");
    for(i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }

    return 0;
}

void mergesort(int arr[], int low, int high){

    int mid;

    if(low < high){
        mid = (low + high) / 2;

        mergesort(arr, low, mid);
        mergesort(arr, mid + 1, high);

        merge(arr, low, mid, high);
    }
}

void merge(int arr[], int low, int mid, int high){

    int temp[50];
    int i = low;
    int j = mid + 1;
    int k = low;

    while(i <= mid && j <= high){
        if(arr[i] < arr[j]){
            temp[k] = arr[i];
            i++;
        } else {
            temp[k] = arr[j];
            j++;
        }
        k++;
    }

    while(i <= mid){
        temp[k] = arr[i];
        i++;
        k++;
    }

    while(j <= high){
        temp[k] = arr[j];
        j++;
        k++;
    }

    for(i = low; i <= high; i++){
        arr[i] = temp[i];
    }
}