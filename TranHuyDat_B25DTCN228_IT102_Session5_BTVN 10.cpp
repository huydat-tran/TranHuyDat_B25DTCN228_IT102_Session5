#include <stdio.h>

int main(){
	float electricityUsage, electricityConsumption, ADDITION_FEE, TotalBill;
	int consumerType;
	float ADDITION_FEE_FAMILY = 0.05, ADDITION_FEE_BUSSINESS = 0.1, ADDITION_FEE_PRODUCTION = 0.08;
	float PRICE_LEVEL_1 = 1.500, PRICE_LEVEL_2 = 2.000, PRICE_LEVEL_3 = 2.500, PRICE_LEVEL_4 = 3.000;
	printf("Nhap so dien tieu thu trong thang cua ban: ");
	scanf("%f",&electricityUsage);
	printf("Nhap loai ho tieu dung cua ban (1. Ho gia dinh, 2. Doanh nghiep, 3. San xuat): ");
	scanf("%d",&consumerType);
	
	if(electricityUsage<=50){
		electricityConsumption = electricityUsage * PRICE_LEVEL_1;
		
	}else if(electricityUsage <=100){
		electricityConsumption = 50 * PRICE_LEVEL_1 + (electricityUsage - 50) * PRICE_LEVEL_2;
	}else if(electricityUsage <= 200){
		electricityConsumption = 50 * PRICE_LEVEL_1 + 50 * PRICE_LEVEL_2 + (electricityUsage - 100) * PRICE_LEVEL_3;
		
	}else {
		electricityConsumption = 50 * PRICE_LEVEL_1 + 50 * PRICE_LEVEL_2 + 100 * PRICE_LEVEL_3 + (electricityUsage - 200) * PRICE_LEVEL_4;}
		
	switch(consumerType){
		case 1: 
	  		ADDITION_FEE = electricityConsumption * ADDITION_FEE_FAMILY;
	  		break;
		case 2:
			ADDITION_FEE = electricityConsumption * ADDITION_FEE_BUSSINESS;
			break;
		default:
			ADDITION_FEE = electricityConsumption * ADDITION_FEE_PRODUCTION;
			break;
} TotalBill = electricityConsumption + ADDITION_FEE;
printf("Hoa don tien dien cua ban la: %.3f",TotalBill);

}


			

