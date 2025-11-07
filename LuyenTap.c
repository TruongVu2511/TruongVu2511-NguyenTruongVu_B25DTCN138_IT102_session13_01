#include <stdio.h>
#define MAX 100

int main(){
	int n,arr[MAX];
	int choice,sum,value,pos;
	
	do{
		printf("\n===========================================MENU===============================================\n");
		printf("1. Nhap so phan tu va gia tri cho mang\n");
		printf("2. In ra gia tri cac phan tu trong mang theo dang (arr[0]=1,arr[1]=5...)\n");
		printf("3. Tim gia tri nho nhat va lon nhat trong mang\n");
		printf("4. In ra tong cua tat ca cac phan tu\n");
		printf("5. Them mot phan tu vao cuoi mang\n");
		printf("6. Xoa phan tu tai mot vi tri cu the\n");
		printf("7. Sap xep mang theo thu tu tang dan\n");
		printf("8. Tim kiem xem phan tu co ton tai trong mang\n");
		printf("9. In ra toan bo so nguyen to trong mang\n");
		printf("a. Neu khong co so nguyen to nao thi hien thi ra la khong co so nguyen nao trong mang\n");
		printf("b. Neu co so nguyen to trong mang thi hien thi toan bo so nguyen to do ra\n");
		printf("10.Sap xep mang theo thu tu tang dan\n");
		printf("11.Thoat chuong trinh\n");
		printf("Hay nhap lua chon :");
		scanf("%d",&choice);
		
		switch(choice){
			case 1:
				printf("Nhap so phan tu :");
				scanf("%d",&n);
				if(n==0){
					printf("Mang rong");
				}else if(n <0 || n>MAX){
					printf("So phan tu khong hop le");
				}else{
			    for(int i = 0;i < n; i++){
				printf("Nhap gia tri phan thu %d:",i+1);
				scanf("%d",&arr[i]);
			    }
			    }
			    break;
			case 2:
				if(n==0){
					printf("Mang rong");
				}else{
				for(int i = 0;i < n;i++){
				printf("arr[%d]=%d,",i,arr[i]);
			    }
			    }
			    break;
			case 3:
				if(n==0){
					printf("Mang rong");
				}else{
				int max = arr[0],min = arr[0];
				for(int i = 1;i < n;i++){
					if(arr[i]>max){
						max=arr[i];
					}
					if(arr[i]<min){
						min=arr[i];
					}
					printf("Gia tri lon nhat la : %d\n",max);
					printf("Gia tri nho nhat la : %d",min);
			    }
				}
				break;
			case 4:
				if(n==0){
					printf("Mang rong");
				}else{
					for(int i =0;i < n;i++){
					   sum += arr[i];	
					}
					printf("Tong tat ca phan tu la : %d",sum);
				}
				break;
			case 5:
				if(n==0){
					printf("Mang rong");
				}else if(n >= MAX){
					printf("Mang da day");
				}else{
					printf("Nhap gia tri can them vao cuoi mang :");
					scanf("%d",&value);
				if(n < MAX){
					arr[n]=value; 	
					}
					printf("Da them thanh cong");
				}
				break;
			case 6:
				if(n==0){
					printf("Mang rong");
				}else{
					printf("Nhap vi tri muon xoa :");
					scanf("%d",&pos);
					if(pos < 0 || pos >= n){
						printf("Vi tri khong hop le");
					}
					for(int i = pos; i < n-1;i++){
						arr[i] = arr[i+1];
						n--;
						printf("Da xoa thanh cong");
					}
				}
				break;
				
			case 11:
		    printf("Dang thoat chuong trinh\n");
				break; 
			default:
				printf("Lua chon khong hop le");
		}
	}while(choice != 11);
	
	
	
	return 0;
}
