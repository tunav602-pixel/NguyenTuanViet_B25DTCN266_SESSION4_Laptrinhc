#include <stdio.h>

int main ( ){
	
	lap:
	int n,n2;
	int tienDien;
	printf("Nhap so dien dau thang:",n);
	scanf("%d", &n);
	printf("\nNhap so dien cuoi thang:",n2);
	scanf("%d", &n2);
	int soDien = n2-n;
	if(soDien<50 && soDien>=0){
		tienDien = soDien * 10000;
	}
	else if( soDien>=50 && soDien<100){
		tienDien = soDien *15000;
	}
	else if( soDien>=100 &&soDien<150){
		tienDien = soDien *20000;
	}
	else if( soDien>=150 && soDien<200){
		tienDien= soDien*25000;
	}
	else {
		tienDien = soDien* 30000;
	}
	printf("\nSo dien tieu thu: %d kWh\n",soDien);
	printf("So tien dien phai tra la:%d VND",tienDien);
    goto lap;
	return 0; }
	