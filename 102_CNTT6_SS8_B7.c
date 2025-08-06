#include <stdio.h>
int main() {
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    if (n <= 0) {
        printf("So phan tu phai lon hon 0.\n");
        return 1;
    }
    int arr[n];
    for (int i = 0; i < n; i++) {
        int value;
        do {
            printf("Nhap phan tu thu %d (so le): ", i + 1);
            scanf("%d", &value);
            if (value % 2 == 0) {
                printf("Gia tri vua nhap khong phai so le. Vui long nhap lai!\n");
            }
        } while (value % 2 == 0);
        arr[i] = value;
    }
    printf("Mang gom toan so le: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}