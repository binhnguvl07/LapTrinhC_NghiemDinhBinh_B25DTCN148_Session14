#include <stdio.h>

int timMax(int arr[], int n) {
    int max = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}

int main() {
    int mang[] = {12, 45, 7, 89, 23};
    int kichThuoc = sizeof(mang) / sizeof(mang[0]);

    int lonNhat = timMax(mang, kichThuoc);

    printf("Phần tử lớn nhất trong mảng là: %d\n", lonNhat);

    return 0;
}
