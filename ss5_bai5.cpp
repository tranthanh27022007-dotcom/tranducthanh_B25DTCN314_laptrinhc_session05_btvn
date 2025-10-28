#include<stdio.h>
#include<math.h>

int main(){
	
	int age;
	printf("Hay nhap vao tuoi: ");
	scanf("%d",&age);
	
	if(age < 0 || age >130){
		printf("Tuoi kgong hop le");
	
	return 1;
	}
	double ticketprice;
	
	if(age<6){
		ticketprice = 20000 * 0;
	} else if (age <= 18){
		ticketprice = 20000 * 0.5;
	} else if (age <= 60)
 	    ticketprice = 20000 * 1;
 else {
	    ticketprice = 20000 * 0.7;
} 
printf("Gia ve la: %.0f VND\n",ticketprice);

return 0;
}
