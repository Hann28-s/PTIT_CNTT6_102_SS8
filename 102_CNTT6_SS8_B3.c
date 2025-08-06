#include <stdio.h>
int main() {
    int arr[5] = {3, 7, 9,10, 11, 13};
    int flag = 0;
    printf("Cac so chan trong mang la: ");
    for (int i = 0; i < 5; i++) {
        if (arr[i] % 2 == 0) {
            printf("%d ", arr[i]);
            flag = 1;
        }
    }
    if (!flag) {
        printf("\nMang khong chua so chan.");
    }
    return 0;
}