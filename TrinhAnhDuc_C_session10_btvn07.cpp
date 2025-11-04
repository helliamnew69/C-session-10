#include <stdio.h>

int main() {
    int n, x;
    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    int arr[n];
    printf("Nhap cac phan tu (theo thu tu tang dan): ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);

    int left = 0, right = n - 1;
    int found = -1; // -1 nghia là chua tìm th?y

    // Thu?t toán Binary Search
    while (left <= right) {
        int mid = (left + right) / 2;

        if (arr[mid] == x) {
            found = mid; // Luu l?i ch? s? tìm du?c
            break;       // D?ng l?i
        } else if (arr[mid] < x) {
            left = mid + 1; // Tìm ? n?a ph?i
        } else {
            right = mid - 1; // Tìm ? n?a trái
        }
    }

    if (found != -1)
        printf("Phan tu %d duoc tim thay tai vi tri chi so: %d\n", x, found);
    else
        printf("Khong tim thay\n");

    return 0;
}

