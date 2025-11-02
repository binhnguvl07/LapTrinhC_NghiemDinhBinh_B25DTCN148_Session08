#include <stdio.h>
int main() {
    int array[10];
    int i, choice, sum, time;
    do {
        printf("+--------------------------Menu-----------------------+\n");
        printf("|1. Nhap gia tri cac phan tu cua mang                 |\n");
        printf("|2. In gia tri cac phan tu cua mang                   |\n");
        printf("|3. Tinh tong cac phan tu chan cua mang               |\n");
        printf("|4. Tinh tich cac phan tu co chi so le cua mang       |\n");
        printf("|5. In ra cac phan tu co gia tri le va chia het cho 3 |\n");
        printf("|6. Thoat chuong trinh                                |\n");
        printf("+-----------------------------------------------------+\n");
        printf("Nhap lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("Nhap gia tri cac phan tu cua mang:\n");
            for (i = 0; i < 10; i++) {
                printf("array[%d] = ", i);
                scanf("%d", &array[i]);
            }
            break;
        case 2:
            printf("Gia tri cac phan tu cua mang la:\n");
            for (int i = 0; i < 10; i++) {
                printf("array[%d] = %d\n", i, array[i]);
            }
            break;
        case 3: 
            sum = 0;
            printf("Tong cac phan tu chan cua mang la: ");
                for (i = 0; i < 10; i++) {
                    if (array[i] % 2 == 0) {
                        sum += array[i];
                    }
                }
            printf("%d\n", sum);
            break;
        case 4:
            time = 1;
            printf("Tich cac phan tu co chi so le cua mang la: ");
                for (i = 0; i < 10; i++) {
                    if (i % 2 != 0) {
                        time *= array[i];
                    }
                }
            printf("%d\n", time);

            break;
        case 5:
            printf("Cac phan tu co gia tri le va chia het cho 3 la:\n");
                for (i = 0; i < 10; i++) {
                    if (array[i] % 2 != 0 && array[i] % 3 == 0) {
                        printf("%d\n", array[i]);
                    }
                }
            break;
        case 6:
            printf("Thoat chuong trinh.\n");
            break;
        default:
            printf("Lua chon khong hop le. Vui long chon lai.\n");
            break;
        }
    } while (choice != 6);
}