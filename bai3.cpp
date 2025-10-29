#include <stdio.h>

int main() {
    int N, sum = 0;
    printf("Nhap N = ");
    scanf("%d", &N);
    for (int i = 1; i <= N; i++) {
        sum += i;
    }
    printf("Tong = %d\n", sum); 
    return 0;
}

