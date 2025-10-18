#include<stdio.h>
int main(){
	int s = 0;
	printf("Nhap so giay : ");
	scanf("%d", &s);
	printf("%d giay doi ra duoc %d gio, %d phut, %d giay",s , s/3600 , s%3600/60 , s%3600%60);
	return 0;
}
