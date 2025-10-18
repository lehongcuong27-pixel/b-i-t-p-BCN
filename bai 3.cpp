#include<stdio.h>
int main(){
	float a =0;
	float b= 0;
	float c =0;
	printf("Nhap lan luot ba so thuc : ");
	scanf("%f %f %f", &a, &b , &c);
	printf("rung binh cong cua ba so tren la : %.3f", (a+b+c)/3);
	return 0;
}

