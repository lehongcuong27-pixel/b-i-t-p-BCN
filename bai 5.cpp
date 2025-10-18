#include<stdio.h>
int main()
{
	char chu = 0;
	int so = 0;
	printf("Nhap vao 1 ky tu chu cai : ");
	scanf("%c", &chu);
	printf("Nhap vao 1 so nguyen : ");
	scanf("%d", &so);
	printf("Ky tu chu cai nam cach ky tu %c %d vi tri trong bang ma ASCII la ki tu : %c; ", chu, so , chu+so);
	return 0;
}

