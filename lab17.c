// WAP to implement Quick Sort
#include<stdio.h>

void quicksort(int arr[], int low, int high);
int partition(int arr[], int low, int high);

int main(){

    int arr[50], n, i;

    printf("Enter number of elements: ");
    scanf("%d",&n);

    printf("Enter the elements:\n");
    for(i = 0; i < n; i++){
        scanf("%d",&arr[i]);
    }

    quicksort(arr, 0, n-1);

    printf("Sorted elements using Quick sort:\n");
    for(i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }

    return 0;
}

void quicksort(int arr[], int low, int high){
    int p;

    if(low < high){
        p = partition(arr, low, high);
        quicksort(arr, low, p-1);
        quicksort(arr, p+1, high);
    }
}

int partition(int arr[], int low, int high){

    int pivot, i, j, temp;

    pivot = arr[low];
    i = low + 1;
    j = high;

    while(i <= j){

        while(arr[i] <= pivot && i <= high)
            i++;

        while(arr[j] > pivot)
            j--;

        if(i < j){
            temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }

    temp = arr[low];
    arr[low] = arr[j];
    arr[j] = temp;

    return j;
}