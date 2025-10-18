#include<stdio.h>
int main (){
	int a = 0;
	printf("Nhap so nguyen co 4 chu so : ");
	scanf("%d", &a);
	printf("4 chu so co trong so o tren lan luot la : %d, %d, %d, %d\n",a/1000, a%1000/100, a%1000%100/10, a%1000%100%10);
	printf("tong cua 4 chu so tren la : %d", a/1000+a%1000/100+a%1000%100/10+a%1000%100%10);
	return 0 ;
}
