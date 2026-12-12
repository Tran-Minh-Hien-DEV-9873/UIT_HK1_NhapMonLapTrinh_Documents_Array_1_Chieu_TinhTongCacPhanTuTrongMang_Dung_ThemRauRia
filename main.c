#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	int n;
	int tong = 0;
	int tongSoLuong = 0;
	int arr[10];
	
	printf(" \n --------------NHAP DATA------------------------- \n");
	do
	{
		printf("Nhap n vao day: ");
		scanf("%d", &n);
	}
	while(n < 0);
	
	
	int i = 0;
	do
	{
		printf("Nhap a[%d] = ",i);
		scanf("%d", &arr[i]);
		i++;
	}
	while(i < n);
	
	printf(" \n --------------XUAT DATA------------------------- \n");
	int ii = 0;
	do
	{
		printf("xuat a[%d] = %d \n",ii, arr[ii]);
		ii++;
	}
	while(ii < n);
	
	printf(" \n --------------XUAT TONG CAC PHAN TU DATA------------------------- \n");
	int iii = 0;
	do
	{
		tong = tong + arr[iii];
		iii++;
	}
	while(iii < n);
	
//	for(int i = 0; i < n;i++)
//	{
//		tongSoLuong++;
//		
//	}
	printf("xuat tong cac so phan tu trong mang la %d \n", tong);
	
//	printf("xuat tong soluong mang la %d \n", tongSoLuong);
	return 0;
}




