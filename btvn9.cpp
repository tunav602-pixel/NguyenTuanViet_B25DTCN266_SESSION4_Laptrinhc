#include <stdio.h>

int main( ){
	
   int ngay,thang,nam;
   printf("Nhap ngay:");
   scanf("%d",&ngay);
   printf("Nhap thang:");
   scanf("%d",&thang);
   printf("Nhap nam:");
   scanf("%d",&nam);
   
   int hopLe;
   int soNgayTrongThang;
    
    switch(thang){// tháng có 31 ngày
     case 1:
     case 3:
     case 5:
     case 7:
     case 8:
     case 10:
     case 12:
     	soNgayTrongThang= 31;
     	break;
     	// các tháng có 30 ngày
     	case 4:
     	case 6:
     	case 9:
     	case 11:
     		soNgayTrongThang= 30;
     		break;
     		// ngày có 28 hoặc 29 ngày
     		case 2:
     			if(nam %4 ==0 && nam%100 !=0 || nam%400){    // kiểm tra năm nhuận hay k nhuận
     				soNgayTrongThang = 29;
				 }
				 else{
				 soNgayTrongThang = 28;
				 }
				 // kiểm tra nhập ngày tháng
			}
				 if (hopLe<1 && hopLe>soNgayTrongThang){
				 	hopLe=0; // không hop lệ
				 }
				 if(hopLe == 1){
				 	printf("Ngay thang nam hop le\n");
				 } else {
				 	printf("Ngay thang nam khong hop le");
				 }
				 return 0; }
    