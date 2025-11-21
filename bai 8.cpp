#include <stdio.h>
#include <math.h>
#include <stdlib.h>

void nhapMang(int *arr, int n) {
    for (int i = 0; i < n; i++) {
        printf("Nhap arr[%d]: ", i);
        scanf("%d", arr + i);
    }
}

void inMang(int *arr, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}

void inSoChan(int *arr, int n) {
    printf("Cac so chan trong mang: ");
    for (int i = 0; i < n; i++) {
        if (*(arr + i) % 2 == 0)
            printf("%d ", *(arr + i));
    }
    printf("\n");
}

int laSoNguyenTo(int num) {
    if (num < 2) return 0;
    for (int i = 2; i <= sqrt(num); i++) {
        if (num % i == 0) return 0;
    }
    return 1;
}

void inSoNguyenTo(int *arr, int n) {
    printf("Cac so nguyen to trong mang: ");
    for (int i = 0; i < n; i++) {
        if (laSoNguyenTo(*(arr + i)))
            printf("%d ", *(arr + i));
    }
    printf("\n");
}

void daoNguocMang(int *arr, int n) {
    for (int i = 0; i < n / 2; i++) {
        int temp = *(arr + i);
        *(arr + i) = *(arr + n - 1 - i);
        *(arr + n - 1 - i) = temp;
    }
}

void sapXepTangDan(int *arr, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (*(arr + i) > *(arr + j)) {
                int temp = *(arr + i);
                *(arr + i) = *(arr + j);
                *(arr + j) = temp;
            }
        }
    }
}

void sapXepGiamDan(int *arr, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (*(arr + i) < *(arr + j)) {
                int temp = *(arr + i);
                *(arr + i) = *(arr + j);
                *(arr + j) = temp;
            }
        }
    }
}

int timKiem(int *arr, int n, int giaTri) {
    for (int i = 0; i < n; i++) {
        if (*(arr + i) == giaTri)
            return i;
    }
    return -1;
}

int main() {
    int mang[100];
    int n = 0;
    int choice;

    do {
        printf("\n========== MENU ==========\n");
        printf("1. Nhap vao so phan tu va cac phan tu\n");
        printf("2. In ra cac phan tu la so chan\n");
        printf("3. In ra cac phan tu la so nguyen to\n");
        printf("4. Dao nguoc mang\n");
        printf("5. Sap xep mang\n");
        printf("6. Nhap vao mot phan tu va tim kiem\n");
        printf("7. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Nhap so phan tu: ");
                scanf("%d", &n);
                nhapMang(mang, n);
                break;
            case 2:
                if (n > 0) inSoChan(mang, n);
                else printf("Mang chua duoc nhap!\n");
                break;
            case 3:
                if (n > 0) inSoNguyenTo(mang, n);
                else printf("Mang chua duoc nhap!\n");
                break;
            case 4:
                if (n > 0) {
                    daoNguocMang(mang, n);
                    printf("Mang sau khi dao nguoc: ");
                    inMang(mang, n);
                } else {
                    printf("Mang chua duoc nhap!\n");
                }
                break;
            case 5:
                if (n > 0) {
                    int subChoice;
                    printf("1. Sap xep tang dan\n");
                    printf("2. Sap xep giam dan\n");
                    printf("Lua chon: ");
                    scanf("%d", &subChoice);
                    if (subChoice == 1) {
                        sapXepTangDan(mang, n);
                        printf("Mang sau khi sap xep tang dan: ");
                        inMang(mang, n);
                    } else if (subChoice == 2) {
                        sapXepGiamDan(mang, n);
                        printf("Mang sau khi sap xep giam dan: ");
                        inMang(mang, n);
                    } else {
                        printf("Lua chon khong hop le!\n");
                    }
                } else {
                    printf("Mang chua duoc nhap!\n");
                }
                break;
            case 6:
                if (n > 0) {
                    int giaTri;
                    printf("Nhap gia tri can tim: ");
                    scanf("%d", &giaTri);
                    int viTri = timKiem(mang, n, giaTri);
                    if (viTri != -1)
                        printf("Gia tri %d duoc tim thay tai vi tri %d\n", giaTri, viTri);
                    else
                        printf("Khong tim thay gia tri %d trong mang\n", giaTri);
                } else {
                    printf("Mang chua duoc nhap!\n");
                }
                break;
            case 7:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le! Vui long chon lai.\n");
        }

    } while (choice != 7);

    return 0;
}
