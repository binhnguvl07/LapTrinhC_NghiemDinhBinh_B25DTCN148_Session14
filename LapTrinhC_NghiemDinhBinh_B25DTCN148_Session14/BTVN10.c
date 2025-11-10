#include <stdio.h>
#include <stdbool.h>

#define MAX 100

int arr[MAX];
int n = 0;

void nhapMang() {
    printf("Nhập số phần tử: ");
    scanf("%d", &n);
    if (n > MAX) {
        printf("Vượt quá số lượng phần tử cho phép.\n");
        n = MAX;
    }
    for (int i = 0; i < n; i++) {
        printf("Phần tử [%d]: ", i);
        scanf("%d", &arr[i]);
    }
}

void inMang() {
    printf("Các phần tử trong mảng:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void themPhanTu() {
    int pos, value;
    if (n >= MAX) {
        printf("Mảng đã đầy, không thể thêm.\n");
        return;
    }
    printf("Nhập vị trí cần thêm (0 đến %d): ", n);
    scanf("%d", &pos);
    if (pos < 0 || pos > n) {
        printf("Vị trí không hợp lệ.\n");
        return;
    }
    printf("Nhập giá trị cần thêm: ");
    scanf("%d", &value);
    for (int i = n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos] = value;
    n++;
}

void suaPhanTu() {
    int pos, value;
    printf("Nhập vị trí cần sửa (0 đến %d): ", n - 1);
    scanf("%d", &pos);
    if (pos < 0 || pos >= n) {
        printf("Vị trí không hợp lệ.\n");
        return;
    }
    printf("Nhập giá trị mới: ");
    scanf("%d", &value);
    arr[pos] = value;
}

void xoaPhanTu() {
    int pos;
    printf("Nhập vị trí cần xóa (0 đến %d): ", n - 1);
    scanf("%d", &pos);
    if (pos < 0 || pos >= n) {
        printf("Vị trí không hợp lệ.\n");
        return;
    }
    for (int i = pos; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    n--;
}

void sapXepTang() {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] > arr[j]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}

void sapXepGiam() {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] < arr[j]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}

void timKiemTuyenTinh() {
    int value;
    printf("Nhập giá trị cần tìm: ");
    scanf("%d", &value);
    bool found = false;
    for (int i = 0; i < n; i++) {
        if (arr[i] == value) {
            printf("Tìm thấy tại vị trí %d\n", i);
            found = true;
        }
    }
    if (!found) {
        printf("Không tìm thấy giá trị.\n");
    }
}

int timKiemNhiPhan(int value) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (arr[mid] == value) return mid;
        else if (arr[mid] < value) left = mid + 1;
        else right = mid - 1;
    }
    return -1;
}

void menu() {
    int choice;
    do {
        printf("\nMENU\n");
        printf("1. Nhập số phần tử và giá trị\n");
        printf("2. In ra giá trị các phần tử\n");
        printf("3. Thêm một phần tử vào vị trí chỉ định\n");
        printf("4. Sửa một phần tử ở vị trí chỉ định\n");
        printf("5. Xóa một phần tử ở vị trí chỉ định\n");
        printf("6. Sắp xếp các phần tử\n");
        printf("7. Tìm kiếm phần tử\n");
        printf("8. Thoát\n");
        printf("Chọn chức năng: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: nhapMang(); break;
            case 2: inMang(); break;
            case 3: themPhanTu(); break;
            case 4: suaPhanTu(); break;
            case 5: xoaPhanTu(); break;
            case 6: {
                char sub;
                printf("a. Giảm dần\nb. Tăng dần\nChọn: ");
                scanf(" %c", &sub);
                if (sub == 'a') sapXepGiam();
                else if (sub == 'b') sapXepTang();
                else printf("Lựa chọn không hợp lệ.\n");
                break;
            }
            case 7: {
                char sub;
                int value;
                printf("Nhập giá trị cần tìm: ");
                scanf("%d", &value);
                printf("a. Tìm kiếm tuyến tính\nb. Tìm kiếm nhị phân\nChọn: ");
                scanf(" %c", &sub);
                if (sub == 'a') timKiemTuyenTinh();
                else if (sub == 'b') {
                    sapXepTang(); // đảm bảo mảng đã sắp xếp
                    int index = timKiemNhiPhan(value);
                    if (index != -1) printf("Tìm thấy tại vị trí %d\n", index);
                    else printf("Không tìm thấy giá trị.\n");
                } else printf("Lựa chọn không hợp lệ.\n");
                break;
            }
            case 8: printf("Thoát chương trình.\n"); break;
            default: printf("Lựa chọn không hợp lệ.\n");
        }
    } while (choice != 8);
}

int main() {
    menu();
    return 0;
}
