#include <stdio.h>

int main ( ){
	\
	int n;
	
	printf("Nhap so nguyen n:");
	scanf("%d",&n);

	if(n%3 == 0){
		printf("So vua nhap chia het cho 3");
	}
	if(n%5 == 0){
		printf("So vua nhap khong chia het cho 5");
	}
	if(n%3 == 0 && n%5 == 0){
		printf("So vua nhap khong chia het cho 3 va 5");
}
return 0;
}