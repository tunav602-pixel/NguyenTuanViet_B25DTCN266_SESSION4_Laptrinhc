#include <stdio.h>

int main ( ) {
	
    int n;
    printf("Nhap so nguyen n:");
    scanf("%d",&n);
    
    if(n>0){
    	printf("So vua nhap la so nguyen duong");
	}
	else if (n==0){
    	printf("So vua nhap la so 0");
		}else {
		printf("So vua nhap la so nguyen am");}
	return 0;
}