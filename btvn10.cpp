#include <stdio.h>

int main ( ){
 int a,b,c;
 
 printf("Nhap so a:");
 scanf("%d", &a);
 printf("Nhap so b:");
 scanf("%d", &b);
 printf("Nhap so c:");
 scanf("%d", &c);
 
  if (a>=b && a>=c && b>=c){
  	printf(" %d %d %d",c,b,a);
  } else if (a>=b && a<=c && b<=c){
  		printf(" %d %d %d",b,a,c);
  }else if(a<=b && b<=c && a<=b){
  		printf(" %d %d %d",a,b,c);
  } else if (a<=c && a<=b && c<=b){
          printf(" %d %d %d",a,c,b);
  }else if (a>=c && a<=b && c>=b){
          printf(" %d %d %d",c,a,b);
         } else if (a>=b && a>=c && c>=b){
          printf(" %d %d %d",b,c,a);
          }else{
          	printf("ahihi loi roi");
		  }
 }