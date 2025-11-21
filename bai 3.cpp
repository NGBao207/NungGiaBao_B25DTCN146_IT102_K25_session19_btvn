#include <stdio.h>

void average(int *arr, int n, float *result) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += *(arr + i); 
    }
    *result = (float)sum / n;
}

int main() {
    int n;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n];

    for (int i = 0; i < n; i++) {
        printf("Nhap arr[%d]: ", i);
        scanf("%d", arr + i);
    }

    float avg;
    average(arr, n, &avg);

    printf("Gia tri trung binh cua mang la: %.2f\n", avg);

    return 0;
}
