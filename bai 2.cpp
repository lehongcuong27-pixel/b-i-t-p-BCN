#include<stdio.h>
#define PI 3.14
int main (){
	float r = 0;
	printf("Nhap ban kinh hinh tron : ");
	scanf("%f", &r);
	printf("Chu vi cua hinh tron la : %f\nDien tich cua hinh tron la : %f", 2*r*PI, PI*r*r);
	return 0;
}
