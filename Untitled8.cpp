#include <stdio.h>
#include <math.h>


int laSoNguyenTo(int n) {
    if (n < 2)
        return 0; 
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0)
            return 0; 
    }
    return 1; 
}

int main() {
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int a[n];

    
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &a[i]);
    }

    int tong = 0;

    
    for (int i = 0; i < n; i++) {
        if (laSoNguyenTo(a[i])) {
            tong += a[i];
        }
    }

   
    printf("\nTong cac so nguyen to trong mang la: %d\n", tong);

    return 0;
}