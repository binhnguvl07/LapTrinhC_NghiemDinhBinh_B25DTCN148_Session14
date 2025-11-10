#include <stdio.h>

int tinhGiaiThua(int n) {
    int ketQua = 1;
    for (int i = 1; i <= n; i++) {
        ketQua *= i;
    }
    return ketQua;
}

int main() {
    int so;

    printf("Nhập một số nguyên: ");
    scanf("%d", &so);

    int giaiThua = tinhGiaiThua(so);

    printf("Giai thừa của %d là: %d\n", so, giaiThua);

    return 0;
}
