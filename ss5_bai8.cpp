#include<stdio.h>
#include<math.h>

int main(){
	
	float a;
	float tongtien = 0;
	printf("Hay nhap vao so khoi nuoc: ");
	scanf("%f",&a);
	
	if(a < 0){
	printf("So khoi nuoc khong hop le");
	}
	
	if(0<a && a<=10){
	tongtien = a * 6000;
	} else if (a<=20){
	tongtien = 10 * 6000 + (a - 10) * 7000;
	} else if (a<=30){
	tongtien = 10 * 6000 + 10 * 7000 + (a - 20) * 8500;
	} else {
	tongtien = 10 * 6000 + 10 * 7000 + 10 * 8500 + (a - 30) * 10000;
	}
	
	printf("Tong gia tien: %.0f VND\n",tongtien);
	
	
	return 0;
}
