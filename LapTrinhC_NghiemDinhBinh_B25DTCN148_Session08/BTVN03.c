#include <stdio.h>
int main() {
    int arr[5] = {1, 2, 3, 4, 5};
    int found = 0;

    printf("Cac so chan trong mang la: ");
    for(int i = 0; i < 5; i++) {
        if(arr[i] % 2 == 0) {
            printf("%d ", arr[i]);
            found = 1;
        }
    }

    if(!found) {
        printf("Khong co so chan trong mang.");
    }
}