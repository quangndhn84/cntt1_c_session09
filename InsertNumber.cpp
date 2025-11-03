/*
	CHEN 1 PHAN TU VAO MANG
	1. Nhap so phan tu cua mang (n), khoi tao mang n phan tu so nguyen
	2. Nhap phan tu can chen vao mang (chi so va gia tri cua phan tu)
	3. Tien hanh chen phan tu vao mang va in mang sau khi chen
*/
#include <stdio.h>

int main(){
	//1. Khai bao bien
	int size,i;
	int indexInsert, valueInsert;
	//2. Nhap so phan tu, khai bao mang va nhap gia tri cho cac phan tu mang
	//-- Nhap do dai mang
	printf("Nhap vao so phan tu cua mang:");
	scanf("%d",&size);
	//-- Khai bao mang so nguyen gom size phan tu
	int numbers[size];
	//-- Nhap gia tri tung phan tu cua mang
	for(i=0; i<size; i++){
		printf("numbers[%d]=",i);
		scanf("%d",&numbers[i]);
	}
	//3. Nhap phan tu can chen vao mang
	//-- Nhap chi so phan tu can chen
	printf("Nhap vao chi so phan tu can chen:");
	do{
		scanf("%d",&indexInsert);
		if(indexInsert>=0){
			break;
		}
		printf("Chi so phan tu phai lon hon hoac bang 0, vui long nhap lai");
	}while(1);
	//-- Nhap gia tri phan tu can chen
	printf("Nhap gia tri cua phan tu can chen:");
	scanf("%d",&valueInsert);
	//4. Thuc hien chen phan tu vao mang va in mang
	if(indexInsert<size){
		//Chen phan tu vao giua mang
		//- Khai bao mang moi co so phan tu = size + 1
		int newNumbers[size+1];
		//- Copy cac phau tu tu mang cu sang mang moi va chen them phan tu
		for(i=0; i< sizeof(newNumbers)/sizeof(int); i++){
			if(i<indexInsert){
				newNumbers[i] = numbers[i];
			}else if(i==indexInsert){
				newNumbers[i] = valueInsert;
			}else{
				newNumbers[i] = numbers[i-1];
			}
		}
		//- In mang moi
		printf("Mang moi sau khi chen phan tu vao la:\n");
		for(i=0; i<size+1; i++){
			printf("%d\t",newNumbers[i]);
		}
	}else{
		//Chen phan tu vao cuoi mang
		//- Khai bao mang moi
		int newNumbers[indexInsert+1];
		//- copy cac phan tu mang cu sang mang moi
		for(i=0; i< indexInsert; i++){
			if(i<size){
				newNumbers[i] = numbers[i];
			}else{
				newNumbers[i] = 0;
			}
		}
		//- Chen phan tu vao cuoi mang o chi so indexInsert
		newNumbers[indexInsert] = valueInsert;
		//- In mang moi
		printf("Mang moi sau khi chen phan tu vao la:\n");
		for(i=0; i<indexInsert+1; i++){
			printf("%d\t",newNumbers[i]);
		}
	}
}
