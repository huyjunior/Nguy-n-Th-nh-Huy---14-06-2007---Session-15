#include <stdio.h>

int daoNguocSo(int n) {
    int soDao = 0;
    while (n != 0) {
        int chuSo = n % 10;       
        soDao = soDao * 10 + chuSo; 
        n /= 10;                  
    }
    return soDao;
}

int main() {
    int n;
    printf("Nhap so nguyen: ");
    scanf("%d", &n);

    printf("So dao nguoc la: %d\n", daoNguocSo(n));
    return 0;
}
