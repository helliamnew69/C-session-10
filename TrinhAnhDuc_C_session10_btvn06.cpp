#include <stdio.h>

int main() {
    int n;
    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    int arr[n];

    printf("Nhap cac phan tu cua mang: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Thu?t toán Bubble Sort có d?ng s?m
    for (int i = 0; i < n - 1; i++) {
        int swapped = 0; // C? ki?m tra có hoán d?i hay không
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                // Hoán d?i 2 ph?n t?
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = 1;
            }
        }
        // N?u không có hoán d?i nào ? m?ng dã du?c s?p x?p ? thoát s?m
        if (swapped == 0) {
            break;
        }
    }

    // In k?t qu? sau khi s?p x?p
    printf("Mang sau khi sap xep theo thu tu tang dan: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}

