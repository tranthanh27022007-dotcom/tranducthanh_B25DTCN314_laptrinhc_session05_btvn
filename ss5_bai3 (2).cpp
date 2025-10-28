#include<stdio.h>

int main(){
	
	float dtb;
	printf("Hay nhap vao diem trung binh: ");
	scanf("%f",&dtb);
	
	if(dtb<0 || dtb>10){
		printf("Ban nhap vao diem khong dung");
	} else if (dtb>=8){
		printf("Hoc luc gioi");
	} else if (dtb>=6,5){
		printf("Hoc luc kha");
	} else {
		printf("Hoc luc yeu");
	}
	
	return 0;
}
