#include <stdio.h>
#include <stdbool.h>

bool laSoHoanHao(int n) {
    if (n <= 1) return false;
    int tong = 0;
    for (int i = 1; i <= n / 2; i++) {
        if (n % i == 0) {
            tong += i;
        }
    }
    return tong == n;
}

int main() {
    int a, b;

    printf("Nhập số nguyên thứ nhất: ");
    scanf("%d", &a);

    printf("Nhập số nguyên thứ hai: ");
    scanf("%d", &b);

    if (laSoHoanHao(a)) {
        printf("%d là số hoàn hảo.\n", a);
    } else {
        printf("%d không phải là số hoàn hảo.\n", a);
    }

    if (laSoHoanHao(b)) {
        printf("%d là số hoàn hảo.\n", b);
    } else {
        printf("%d không phải là số hoàn hảo.\n", b);
    }

    return 0;
}
