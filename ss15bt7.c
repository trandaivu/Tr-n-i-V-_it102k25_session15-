#include <stdio.h>


int binarySearch(int arr[], int n, int x) {
    int left = 0;
    int right = n - 1;

    while (left <= right) {
        int mid = (left + right) / 2;

        if (arr[mid] == x) {
            return mid; 
        }

        if (arr[mid] < x) {
            left = mid + 1;
        } else {
            right = mid - 1; 
        }
    }

    return -1; 
}

int main() {
    int arr[] = {2, 7, 6, 9, 10, 12, 13, 16};
    int n = sizeof(arr) / sizeof(arr[0]);
    int x;

    printf("Nhap so can tim: ");
    scanf("%d", &x);

    int kq = binarySearch(arr, n, x);

    if (kq != -1)
        printf("Tim thay %d tai vi tri index: %d", x, kq);
    else
        printf("Khong tim thay %d trong mang", x);

    return 0;
}


