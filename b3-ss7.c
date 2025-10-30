#include <stdio.h>

int main() {
    int n, temp, reversed = 0, digit;

    printf("Nhap so nguyen duong n: ");
    scanf("%d", &n);

    if (n <= 1) {
        printf("Vui long nhap so nguyen duong!\n");
        return 0;
    }

    temp = n; 

   
    while (temp > 0) {
        digit = temp % 10;            
        reversed = reversed * 10 + digit; 
        temp /= 10;                   
    }

    
    if (reversed == n)
        printf("%d la so doi xung.\n", n);
    else
        printf("%d khong phai la so doi xung.\n", n);

    return 0;
}

