#include <stdio.h>
int main() {
    int array[5]= {1,2,3,4,5};
    for (int i = 5; i > 0; i--) {
        printf("Nhap gia tri tai: %d\n", i-1);
        scanf("%d", &array[i-1]);
    }
    for (int i = 0; i < 5; i++) {
        printf("array[%d] = %d\n", i, array[i]);
    }
    return 0;
}