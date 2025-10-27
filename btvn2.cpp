#include <stdio.h>

int main(){
	
    int n ;
    printf("Nhap mot so nguyen n:");
    scanf("%d",&n);
    
    if((n % 2) == 0){
        printf("So chan\n");
    }
    if((n % 2) != 0){
        printf("So le\n");
    }
    return 0;
}