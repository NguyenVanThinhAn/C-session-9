#include <stdio.h>

int main() {
    int n, i;
    float sum = 0, average;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n];

    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
        sum += arr[i];
    }

    average = sum / n;

    printf("Gia tri trung binh cua mang la: %.2f\n", average);

    return 0;
}
