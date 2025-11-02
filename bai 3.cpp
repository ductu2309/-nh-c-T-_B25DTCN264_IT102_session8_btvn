#include<stdio.h>
int main(){
	int arr[5];
	int flag=1;
	
	printf("nhap phan tu cua mang la: \n");
	for(int i=0;i<5;i++){
		scanf("%d", &arr[i]);
	}
	printf("phan tu la so chan trong mang la: ");
	for(int i=0;i<5;i++){
		if(arr[i]%2==0){
			printf("%5d", arr[i]);
			flag=1;
		}
	}
	if(flag==0){
		printf("mang khong chua so chan");
	}
	
	
}
	
	
	

