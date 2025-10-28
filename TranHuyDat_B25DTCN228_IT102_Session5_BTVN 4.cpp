#include <stdio.h>
#include<math.h>

int main (){
	float income,taxbill;
	float TAX_LEVEL_1 = 5, TAX_LEVEL_2 = 1, TAX_LEVEL_3 = 15;
	
	printf("Nhap muc thu nhap ca nhan cua ban vao: ");
	scanf("%f",&income);
	
	if(income<= 5){
		taxbill = income * (TAX_LEVEL_1 / 100);
	}else if(income <= 10){
		taxbill = income * (TAX_LEVEL_2 / 100);
		
	}else {
		taxbill = income * (TAX_LEVEL_3 / 100);
		
	}printf("Thue ban phai dong la: %.2f",taxbill);
	
}
