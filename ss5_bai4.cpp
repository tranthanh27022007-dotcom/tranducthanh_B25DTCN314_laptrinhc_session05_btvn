#include<stdio.h>
#include<math.h>

int main(){
	
	double income;
	printf ("Hay nhap vao muc thu nhap 1 thang cua ban: ");
	scanf("%lf",&income);
	
	if(income == 0){
	printf("Ban chua co thu nhap");
	return 0;
	} 
	double money;

	if(income <= 5000000){
		money =income * 5/100;
		
	} else if (income > 5000000 && income <= 10000000){
		money = income * 10/100;
	} else {
		money = income * 15/100;
	}
	
	printf("Thue pha nop la: %.2f VND\n",money);
	
	return 0;
}
