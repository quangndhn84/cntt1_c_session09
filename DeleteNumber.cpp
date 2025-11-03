/*
	XOA 1 PHAN TU TRONG MANG
	1. Nhap so phan tu, khai bao va nhap gia tri cac phan tu
	2. Nhap chi so phan tu can xoa (0<=indexDelete<size)
	3. Khai bao mang moi co so phan tu = mang cu -1
	4. Copy toan bo cac phan tu con lai cua mang cu sang mang moi
*/
#include <stdio.h>

int main(){
	//1. Khai bao bien
	int size, i, indexDelete;
	//2. Nhap so phan tu, khai bao va nhap gia tri cac phan tu
	printf("Nhap vao so phan tu cua mang:");
	scanf("%d",&size);
	int numbers[size];
	for(i=0; i<size; i++){
		printf("numbers[%d]=",i);
		scanf("%d",&numbers[i]);
	}
	//3. Nhap chi so phan tu can xoa (0 - size-1)
	printf("Nhap vao chi so phan tu can xoa:");
	do{
		scanf("%d",&indexDelete);
		if(indexDelete>=0 && indexDelete<size){
			break;
		}
		printf("Chi so phan tu xoa phai nam trong khoan 0 - %d, vui long nhap lai:",size-1);
	}while(1);
	//4. Thuc hien xoa va in ra mang sau khi xoa
	//- Khai bao mang moi co so phan tu = size-1
	int newNumbers[size-1];
	//- Copy cac phan tu con lai cua mang cu sang mang moi
	for(i=0; i< size-1; i++){
		if(i<indexDelete){
			newNumbers[i] = numbers[i];
		}else{
			newNumbers[i] = numbers[i+1];
		}
	}
	//- In mang moi
	printf("Mang sau khi xoa phan tu la:\n");
	for(i=0; i<size-1;i++){
		printf("%d\t",newNumbers[i]);
	}
}
