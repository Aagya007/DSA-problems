// WAP to implement Selection Sort
#include<stdio.h>

int main(){
    int arr[50], n, i, j, min, temp;
    printf("Enter the number of elements: ");
    scanf("%d",&n);
    printf("Enter the elements:\n");
    for(i = 0; i < n; i++){
        scanf("%d",&arr[i]);
    }
    // Selection Sort
    for(i = 0; i < n-1; i++){
        min = i;
        for(j = i+1; j < n; j++){
            if(arr[j] < arr[min]){
                min = j;
            }
        }

        if(min != i){
            temp = arr[i];
            arr[i] = arr[min];
            arr[min] = temp;
        }
    }

    printf("Sorted elements using selection sort:\n");
    for(i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }

    return 0;
}