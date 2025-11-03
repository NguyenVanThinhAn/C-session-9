#include <stdio.h>

int main() {
    int n, i, x, found = 0;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n];

    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("Nhap gia tri can tim x: ");
    scanf("%d", &x);

    for (i = 0; i < n; i++) {
        if (arr[i] == x) {
            printf("Gia tri %d xuat hien tai vi tri %d\n", x, i);
            found = 1;
        }
    }

    if (!found) {
        printf("Gia tri %d khong xuat hien trong mang.\n", x);
    }

    return 0;
}
