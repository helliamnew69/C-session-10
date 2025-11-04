#include <iostream>
using namespace std;

// Hàm Bubble Sort d? s?p x?p giá s?n ph?m tang d?n
void bubbleSort(int arr[], int n) {
    bool swapped; // ki?m tra có hoán d?i không
    for (int i = 0; i < n - 1; i++) {
        swapped = false;
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                // hoán d?i hai ph?n t?
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = true;
            }
        }
        // N?u không có hoán d?i nào => d?ng s?m
        if (!swapped)
            break;
    }
}

// Hàm Binary Search d? tìm ki?m giá theo ID
int binarySearch(int arr[], int n, int id) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (mid == id)
            return arr[mid];
        else if (mid < id)
            left = mid + 1;
        else
            right = mid - 1;
    }
    return -1; // không tìm th?y
}

int main() {
    int n;
    cout << "Nhap so luong san pham: ";
    cin >> n;

    int prices[n];
    cout << "Nhap gia cua tung san pham: ";
    for (int i = 0; i < n; i++) {
        cin >> prices[i];
    }

    int id;
    cout << "Nhap ma san pham (ID): ";
    cin >> id;

    // Ki?m tra ID h?p l?
    if (id < 0 || id >= n) {
        cout << "Khong tim thay san pham voi ma ID " << id << endl;
    } else {
        cout << "Gia cua san pham voi ma ID " << id << ": " << prices[id] << endl;
    }

    // S?p x?p danh sách giá theo th? t? tang d?n
    bubbleSort(prices, n);

    cout << "Danh sach gia san pham sau khi sap xep: ";
    for (int i = 0; i < n; i++) {
        cout << prices[i] << " ";
    }
    cout << endl;

    return 0;
}

