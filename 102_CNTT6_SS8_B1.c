#include <stdio.h>
int main() {
    int array[]= {1,2,3,5,6,};
    int size = sizeof(array)/sizeof(array[0]);

    for (int i = 0; i <= size; i++) {
        printf("array[%d] = %d\n", i, array[i]);
    }
    return 0;
}