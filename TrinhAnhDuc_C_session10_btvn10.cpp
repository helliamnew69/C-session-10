#include <iostream>
using namespace std;

// Hàm tìm s? nh? nh?t trong m?ng (Linear Search)
int findMin(int arr[], int n) {
    int minVal = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] < minVal)
            minVal = arr[i];
    }
    return minVal;
}

// Hàm s?p x?p m?ng theo th? t? tang d?n (Selection Sort)
void selectionSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex])
                minIndex = j;
        }
        // hoán d?i
        int temp = arr[i];
        arr[i] = arr[minIndex];
        arr[minIndex] = temp;
    }
}

// Hàm tìm ki?m nh? phân (Binary Search)
int binarySearch(int arr[], int n, int x) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (arr[mid] == x)
            return mid; // tìm th?y
        else if (arr[mid] < x)
            left = mid + 1;
        else
            right = mid - 1;
    }
    return -1; // không tìm th?y
}

int main() {
    int n;
    cout << "Nhap so luong phan tu trong mang: ";
    cin >> n;

    int arr[n];
    cout << "Nhap cac phan tu trong mang: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int x;
    cout << "Nhap so can tim trong mang da sap xep: ";
    cin >> x;

    // 1. Tìm s? nh? nh?t b?ng Linear Search
    int minVal = findMin(arr, n);
    cout << "So nguyen nho nhat trong mang la: " << minVal << endl;

    // 2. S?p x?p m?ng b?ng Selection Sort
    selectionSort(arr, n);

    cout << "Mang sau khi sap xep theo thu tu tang dan: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    // 3. Tìm ki?m ph?n t? b?ng Binary Search
    int index = binarySearch(arr, n, x);
    if (index != -1)
        cout << "Phan tu " << x << " co chi so " << index << " trong mang da sap xep." << endl;
    else
        cout << "Khong tim thay." << endl;

    return 0;
}

