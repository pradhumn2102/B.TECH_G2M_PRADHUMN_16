#include<stdio.h>
int main(){
    int arr[100], n, i, max;
    printf("Enter number of elements:");
    scanf("%d", &n);
    printf("Enter elements:\n");
    for(i = 0; i < n; i++){
        scanf("%d", &arr[1]);
    }
    max = arr[0];
     for(i = 1; i<n; i++){
        if(arr[1]>max){
            max = arr[1];
        }
     }
     printf("Largest element = %d", max);
     return 0;
}