#include <stdio.h>

int timUCLN(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main() {
    int so1 = 36;
    int so2 = 60;

    int ucln = timUCLN(so1, so2);

    printf("Ước chung lớn nhất của %d và %d là: %d\n", so1, so2, ucln);

    return 0;
}
