#include <stdio.h>

int main() {
    int n;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int a[n];  

    for (int i = 0; i < n;i++) {
        int value;
        while (1) {
            printf("Nhap phan tu thu %d (so le): ", i+1);
            scanf("%d", &value);
            if (value % 2 != 0) {
                a[i] = value;
                break;
            } else {
                printf("Thong bao loi. Nhap lai so le.\n");
            }
        }
    }

  
    printf("Mang da nhap: ");
    for (int i = 0; i < n; i++) {
        printf("%d", a[i]);
        if (i < n - 1) printf(", ");
    }

    return 0;
}

