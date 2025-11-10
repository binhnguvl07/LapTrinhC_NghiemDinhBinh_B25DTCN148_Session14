#include <stdio.h>
#include <stdbool.h>

bool laSoNguyenTo(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}

int main() {
    int so;

    printf("Nhập một số nguyên: ");
    scanf("%d", &so);

    if (laSoNguyenTo(so)) {
        printf("%d là số nguyên tố.\n", so);
    } else {
        printf("%d không phải là số nguyên tố.\n", so);
    }

    return 0;
}
