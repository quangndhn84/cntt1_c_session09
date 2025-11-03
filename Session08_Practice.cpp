#include <stdio.h>
#include <stdlib.h>

int main(){
	//1. Khai bao bien, mang so nguyen gom 100 phan tu
	int numbers[100];
	int i, j, choice, temp;
	int indexInsert, valueInsert;
	int indexDelete;
	int indexUpdate, valueUpdate;
	int searchValue, cntNumbers;
	//2. In menu va thuc hien cac chuc nang theo menu
	do{
		printf("\n*******Quan ly danh sach so nguyen*********");
		printf("\n1. Them phan tu vao vi tri bat ky");
		printf("\n2. Xoa phan tu o vi tri bat ky");
		printf("\n3. Cap nhat gia tri phan tu o vi tri bat ky");
		printf("\n4. Tim kiem phan tu trong mang");
		printf("\n5. Hien thi mang");
		printf("\n6. Sap xep mang");
		printf("\n7. Thoat");
		printf("\nLua chon cua ban:");
		scanf("%d",&choice);
		switch(choice){
			case 1:
				printf("Nhap vao chi so phan tu can them:");
				do{
					scanf("%d",&indexInsert);
					if(indexInsert>=0 && indexInsert<100){
						break;
					}
					printf("Chi so nam trong khoang 0-99, vui long nhap lai");
				}while(1);				
				printf("Nhap gia tri phan tu can them:");
				scanf("%d",&valueInsert);
				numbers[indexInsert] = valueInsert;
				break;
			case 2:
				printf("Nhap vao chi so can xoa:");
				do{
					scanf("%d",&indexDelete);
					if(indexDelete>=0 && indexDelete<100){
						break;
					}
					printf("Chi so nam trong khoang 0-99, vui long nhap lai");
				}while(1);
				//Dich 1 phan tu tu vi tri indexDelete sang trai 1 phan tu
				for(i=indexDelete;i<99;i++){
					numbers[i] = numbers[i+1];
				}
				//Gan phan tu cuoi cung = 0
				numbers[99] = 0;
				break;
			case 3:
				printf("Nhap vao chi so can cap nhat:");
				do{
					scanf("%d",&indexUpdate);
					if(indexUpdate>=0 && indexUpdate<100){
						break;
					}
					printf("Chi so nam trong khoang 0-99, vui long nhap lai");
				}while(1);
				printf("Nhap gia tri can cap nhat:");
				scanf("%d",&valueUpdate);
				numbers[indexUpdate] = valueUpdate;
				break;
			case 4:
				printf("Nhap vao gia tri can tim:");
				scanf("%d",&searchValue);
				printf("Chi so cac phan tu co gia tri bang %d la:\n",searchValue);
				cntNumbers = 0;
				for(i=0; i<100; i++){
					if(numbers[i] == searchValue){
						printf("%d\t",i);
						cntNumbers++;
					}
				}
				printf("\nTim thay %d phan tu co gia tri bang %d\n", cntNumbers, searchValue);
				break;
			case 5:
				printf("Gia tri cac phan tu cua mang la:\n");
				for(i=0; i<100; i++){
					printf("%d\t",numbers[i]);
				}
				break;
			case 6:
				//Exchange - thuat toan hoan doi - tang dan
				for(i=0; i<99; i++){
					for(j=i+1; j<100; j++){
						if(numbers[i] > numbers[j]){
							//Doi cho phan tu i va j
							temp = numbers[i];
							numbers[i] = numbers[j];
							numbers[j] = temp;
						}
					}
				}				
				break;
			case 7:
				exit(0);
			default:
				printf("Vui long nhap tu 0-7");
		}
	}while(1);
}
