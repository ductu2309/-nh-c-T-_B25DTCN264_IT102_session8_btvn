#include <stdio.h>

int main() {

    int arr[5] = {3, 7, 2, 9, 5};
    int max = arr[0];
    int min = arr[0];

    for (int i = 1; i < 5; i++){

        if (arr[i] > max)
            max = arr[i];
            
        else if (arr[i] < min)
            min = arr[i];
    }

   
    printf("Mang vua khai bao: ");
    for (int i = 0; i < 5; i++){
        printf("%d ", arr[i]);
    }

    printf("\nPhan tu lon nhat: %d\n", max);
    printf("Phan tu nho nhat: %d\n", min);

    return 0;
}

