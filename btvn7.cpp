#include <stdio.h>

int main ( ){
	
	int n;
	
	printf("Nhap nam");
	scanf("%d",&n);
	
	if (n%4 == 0 && n%100 ==0){
		printf("Nam %d la nam nhuan", n);
		
	}
	else if (n%400 == 0){
		printf("Nam %d la nam nhuan", n);
	}
	else{
			printf("Nam %d khong la nam nhuan", n);
	}
return 0;}