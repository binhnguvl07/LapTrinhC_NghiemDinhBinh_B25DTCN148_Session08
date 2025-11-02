#include <stdio.h>

int main() {
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n];

    for (int i = 0; i < n; i++) {
        int x;
        do {
            printf("Nhap phan tu thu %d (so le): ", i + 1);
            scanf("%d", &x);
            if (x % 2 == 0) {
                printf("Gia tri khong hop le, vui long nhap lai (phai la so le).\n");
            }
        } while (x % 2 == 0);
        arr[i] = x;
    }

    printf("Mang vua nhap la: [");
    for (int i = 0; i < n; i++) {
        printf("%d", arr[i]);
        if (i < n - 1) printf(", ");
    }
    printf("]\n");

    return 0;
}
