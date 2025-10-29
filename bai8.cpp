#include <stdio.h>
int gcd(int a, int b) {
    while (b != 0) {
        int temp = a % b;
        a = b;
        b = temp;
    }
    return a;
}
int lcm(int a, int b) {
    return (a / gcd(a, b)) * b;
}
int main() {
    int num1, num2;
    printf("Nhap vao 2 so nguyen duong: ");
    scanf("%d %d", &num1, &num2);
    
    if (num1 <= 0 || num2 <= 0) {
        printf("Vui long nhap so nguyen duong!\n");
        return 1;
    }
    
    int result = lcm(num1, num2);
    printf("Boi chung nho nhat cua %d va %d la: %d\n", num1, num2, result);
    
    return 0;
}

