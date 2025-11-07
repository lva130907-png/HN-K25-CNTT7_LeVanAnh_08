#include<stdio.h>
#include<math.h>
#include<stdlib.h>
int main(){
	int choose;
	int n;
	int arr[100];
	int daNhap;
	int tong=0;
	int val;
	int index;
	int found=0,x;
    int z;
    int b,count;
	do{
		printf("---------------------MENU---------------------");
		printf("\n1. Nhap so luong phan tu va gia tri tung phan tu cho mang.");
		printf("\n2. In ra gia tri cac phan tu trong mang");
		printf("\n3. Tinh tong cua tat ca so nguyen to o trong mang");
		printf("\n4. In ra cac phan tu co index la so le trong mang");
		printf("\n5. Them moi mot phan tu vao cuoi mang");
		printf("\n6. Xoa phan tu tai mot vi tri cu the");
		printf("\n7. Sap xep mang theo thu tu giam dan ( Bubble Sort )");
		printf("\n8. Kiem tra su ton tai cua phan tu trong mang ( Linear Search)");
		printf("\n9. In ra cac phan tu xuat hien dung 1 lan trong mang");
		printf("\n10. Cap nhat tat ca so am trong mang thanh gia tri 0");
		printf("\n11. Thoat");
		printf("\n\n Lua chon cua ban : ");
		scanf("%d",&choose);
		
		switch(choose){
			case 1:
				do{
					printf("Nhap so luong phan tu cua mang: ");
					scanf("%d",&n);
					if(n>100 || n<0){
						printf("So luong phan tu khong hop le! Vui long nhap lai\n");
					}
				}while(n>100 || n<0);
				for(int i=0;i<n;i++){
					printf("arr[%d] = ",i);
					scanf("%d",&arr[i]);
				}
				daNhap=1;
				break;
			case 2:
				if(daNhap==0){
					printf("Xin vui long nhap phan tu cho mang truoc!");
					printf("\n");
					break;
				}
				for(int i=0;i<n;i++){
					printf("%5d",arr[i]);				
				}
				printf("\n");
				break;
			case 3:
				if(daNhap==0){
					printf("Xin vui long nhap phan tu cho mang truoc!");
					printf("\n");
					break;
				}
			  	for (int i = 0; i < n; i++) {
                    int so = arr[i];
                    int laNguyenTo = 1;
                    if (so < 2)
                    laNguyenTo = 0;
                    else {
                        for (int j = 2; j <= sqrt(so); j++) {
                            if (so % j == 0) {
                                laNguyenTo = 0;
                                break;
                            }
                        }
                    }

                    if (laNguyenTo == 1)
                    tong += so;
                }
                printf("Tong cac so nguyen to trong mang la: %d\n", tong);
                printf("\n");
				break;
			case 4:
				if(daNhap==0){
					printf("Xin vui long nhap phan tu cho mang truoc!");
					printf("\n");
					break;
				}
				z = sizeof(arr) / sizeof(arr[0]); 

                printf("Cac phan tu co index le la: ");
                for (int i = 0; i < n; i++) {
                    if (i % 2 != 0) {
                    printf("%d ", arr[i]);
                    }
                }
                printf("\n");
				break;
			case 5:
				if(daNhap==0){
					printf("Xin vui long nhap phan tu cho mang truoc!");
					printf("\n");
					break;
				}
				printf("Nhap gia tri can them vao cuoi mang: ");
				scanf("%d",&val);
				arr[n]=val;
				n++;
				if(n>100){
					printf("Mang da day!");
					break;
				}
				for(int i=0;i<n;i++){
					printf("%5d",arr[i]);
				}
				printf("\n");
				break;
			case 6:
				if(daNhap==0){
					printf("Xin vui long nhap phan tu cho mang truoc!");
					printf("\n");
					break;
				}
				printf("Nhap chi so phan tu can xoa tu 0 den %d : ",n-1);
				scanf("%d",&index);
				
				if(index<0 || index>=n){
					printf("Chi so khong hop le!\n");
				}
				else{
					for(int i=index;i<n-1;i++){
						arr[i]=arr[i+1];
					}
					n--;
					printf("Da xoa thanh cong!!! \n");
					
					printf("Mang sau khi xoa: ");
					for(int i=0;i<n;i++){
						printf("%5d",arr[i]);
					}
					printf("\n");
				}
				printf("\n");
				break;
			case 7:
				if(daNhap==0){
					printf("Xin vui long nhap phan tu cho mang truoc!");
					printf("\n");
					break;
				}
				printf("Mang duoc sap xep giam dan theo bubble sort la: \n ");
				for(int i=0;i<n-1;i++){
					for(int j=0;j<n-1-i;j++){
						if(arr[j]<arr[j+1]){
							int temp = arr[j];
							arr[j] = arr[j+1];
							arr[j+1] = temp;
						}
					}
				}
				for(int i=0;i<n;i++){
					printf("%5d",arr[i]);
				}
				printf("\n");
				break;
			case 8:
				if(daNhap==0){
					printf("Xin vui long nhap phan tu cho mang truoc!");
					printf("\n");
					break;
				}
				printf("Nhap gia tri can tim: ");
                scanf("%d", &x);
				found=0;
                for (int i=0;i<n;i++) {
                if (arr[i] == x) {
                    printf("Tim thay %d tai vi tri %d\n", x, i);
                    found = 1; 
                    }
                }
                if (!found) {
                    printf("Khong tim thay %d trong mang.\n", x);
                }
                printf("\n");
				break;
			case 9:
				if(daNhap==0){
					printf("Xin vui long nhap phan tu cho mang truoc!");
					printf("\n");
					break;
				}
				b = sizeof(arr)/sizeof(arr[0]);
                printf("Cac phan tu xuat hien dung 1 lan la: ");
                for (int i=0;i<n;i++) {
                    count = 0;
                    for (int j = 0; j < n; j++) {
                        if (arr[i] == arr[j]) {
                            count++;
                        }
                    }
                    if (count == 1) {
                        printf("%5d", arr[i]);
                    }
                }
                printf("\n");
				break;
			case 10:
			    if(daNhap==0){
					printf("Xin vui long nhap phan tu cho mang truoc!");
					printf("\n");
					break;
				}
				for(int i=0;i<n; i++) {
                    if(arr[i]<0) {
                        arr[i]=0;
                    }
                }
                printf("Mang sau khi cap nhat:\n");
                for(int i=0;i<n;i++){
                    printf("%5d", arr[i]);
                }
                printf("\n");
				break;
			case 11:
				exit(0);
				break;
			default:
				printf("Xin vui long nhap lai lua chon tu 1-11! \n");
		}
	}while(1);
	return 0;
}

