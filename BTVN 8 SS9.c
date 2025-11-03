#include <stdio.h>
#include <math.h>

int main() {
    int n, i, j, arr[n];
    printf("Nhap so phan tu cua mang : ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Nhap phan tu a[%d]: ", i);
        scanf("%d", &arr[i]);
    }
    int tong = 0;
    for (i=0;i<n;i++){
        int so = arr[i];
        int isPrime = 1;
        if (so<2) {
            isPrime = 0;
        }else{
            for (j=2;j<=sqrt(so);j++){
                if (so%j==0) {
                    isPrime = 0;
                    break;
                }
            }
        }
        if (isPrime){
            tong += so;
        }
    }
    printf("\nTong cac so nguyen to trong mang la : %d\n", tong);
    return 0;
}

