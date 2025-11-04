#include <stdio.h>

int main (){
	int i, n, x;
	
	printf("Nhap so luong phan tu:");
	scanf("%d", &n);
	
	int arr[n];
		
	printf("Nhap cac phan tu cua mang:");
	for(i=0; i<n; i++){
		printf("So [%d:]");
		scanf("%d",&arr[i]);
	}
	
	printf("Nhap gia tri can tim:");
	scanf("%d", &x);
	
	int found = 0;
	
	for(i=0; i<n; i++){
		if(arr[i = x]){
		
			printf("Phan tu %d nam o vi tri %d\n", x, i);
			found = 1;
			break;
		}
	}
	if (!found){
		printf("Khong tim thay \n");
		
	}
	return 0;
}
