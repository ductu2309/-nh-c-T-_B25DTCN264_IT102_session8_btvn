#include<stdio.h>
#include <math.h> 
int main(){
	int n;
	
	printf(" Nhap so phan tu cua mang: ");
	scanf("%d", &n);
	
	int arr[n];
	
	for(int i=0;i<n;i++){
		printf("nhap phan tu mang theo thu tu %d la: ", i+1);
		scanf("%d", &arr[i]);
    } 
    printf("-----------------------------\n");
    printf("---------- KET QUA ----------\n");
    printf("\nMang da nhap: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
        printf("\nCac so nguyen to la: ");
        int value;
        for (int i = 0; i <= n; i++) {
            value=arr[i];
            int flag = 1; 

        for (int j = 2; j <= sqrt(i); j++) {
            if (i % j == 0) {
                flag = 0; 
                break;
            }
        }

        if (flag == 1 && i > 1)
            printf("%d ", i);
    }
    
    return 0;
        
}
