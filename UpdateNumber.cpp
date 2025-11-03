/*
	CAP NHAT GIA TRI PHAN TU
	1. Nhap so phan tu, khai bao va nhap gia tri cac phan tu mang
	2. Nhap chi so va gia tri phan tu cap nhat
	3. In mang sau khi cap nhat
*/
#include <stdio.h>

int main(){
	//1. Khai bao bien
	int size, i;
	int indexUpdate, valueUpdate;
	//2. Nhap so phan tu, khai bao va nhap gia tri cac phan tu mang
	printf("Nhap so phan tu cua mang:");
	scanf("%d",&size);
	int numbers[size];
	for(i=0; i<size; i++){
		printf("numbers[%d] = ",i);
		scanf("%d",&numbers[i]);
	}
	//3. Nhap chi so va gia tri phan tu can cap nhat
	printf("Nhap vao chi so phan tu can cap nhat:");
	do{
		scanf("%d",&indexUpdate);
		if(indexUpdate>=0 && indexUpdate<size){
			break;
		}
		printf("Chi so phan tu cap nhat nam trong khoang 0 - %d, vui long nhap lai:",size-1);
	}while(1);
	printf("Nhap gia tri can cap nhat:");
	scanf("%d", &valueUpdate);
	//4. Cap nhat va in mang
	numbers[indexUpdate] = valueUpdate;
	printf("Mang sau khi cap nhat la:\n");
	for(i=0; i<size; i++){
		printf("%d\t",numbers[i]);
	}
}
