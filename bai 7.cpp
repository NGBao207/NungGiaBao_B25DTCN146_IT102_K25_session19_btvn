#include <stdio.h>
#include <stdlib.h>

void nhapMang(int *arr, int n) {
    for (int i = 0; i < n; i++) {
        printf("Nhap arr[%d]: ", i);
        scanf("%d", arr + i); 
    }
}

void inMang(int *arr, int n) {
    printf("Cac phan tu trong mang: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}

int tinhTong(int *arr, int n) {
    int tong = 0;
    for (int i = 0; i < n; i++) {
        tong += *(arr + i);
    }
    return tong;
}

int timMax(int *arr, int n) {
    int max = *arr;
    for (int i = 1; i < n; i++) {
        if (*(arr + i) > max) {
            max = *(arr + i);
        }
    }
    return max;
}

int main() {
    int mang[100];
    int n = 0;
    int choice;

    do {
        printf("\n====== MENU ======\n");
        printf("1. Nhap vao so phan tu va cac phan tu\n");
        printf("2. Hien thi cac phan tu trong mang\n");
        printf("3. Tinh do dai mang\n");
        printf("4. Tinh tong cac phan tu\n");
        printf("5. Hien thi phan tu lon nhat\n");
        printf("6. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                printf("Nhap so phan tu: ");
                scanf("%d", &n);
                nhapMang(mang, n);
                break;
            case 2:
                if (n > 0) inMang(mang, n);
                else printf("Mang chua duoc nhap!\n");
                break;
            case 3:
                printf("Do dai mang: %d\n", n);
                break;
            case 4:
                if (n > 0) printf("Tong cac phan tu: %d\n", tinhTong(mang, n));
                else printf("Mang chua duoc nhap!\n");
                break;
            case 5:
                if (n > 0) printf("Phan tu lon nhat: %d\n", timMax(mang, n));
                else printf("Mang chua duoc nhap!\n");
                break;
            case 6:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le! Vui long chon lai.\n");
        }

    } while(choice != 6);

    return 0;
}
