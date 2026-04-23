#include <stdio.h>

int binarySearch(int arr[], int n, int key){
    int left = 0, right = n-1;

    while(left <= right){
        int mid = (left + right) / 2;

        if(arr[mid] == key)
            return mid;
        else if(arr[mid] < key)
            left = mid + 1;
        else
            right = mid - 1;
    }
    return -1;
}

int main(){
    int arr[5] = {1,3,5,7,9};

    int idx = binarySearch(arr, 5, 7);

    if(idx != -1)
        printf("위치: %d\n", idx);
    else
        printf("없음\n");
}
