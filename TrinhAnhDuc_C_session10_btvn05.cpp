#include <stdio.h>

int main() {
    int n, value, count = 0;

    // Nh?p s? ph?n t? c?a m?ng
    printf("Nhap so luong phan tu n = ");
    scanf("%d", &n);

    int arr[n];

    // Nh?p các ph?n t? trong m?ng
    printf("Nhap cac phan tu cua mang: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Nh?p giá tr? c?n tìm
    printf("Nhap gia tri can tim: ");
    scanf("%d", &value);

    // Linear Search - d?m s? l?n xu?t hi?n
    for (int i = 0; i < n; i++) {
        if (arr[i] == value) {
            count++;
        }
    }

    // In k?t qu?
    printf("%d\n", count);

    return 0;
}

