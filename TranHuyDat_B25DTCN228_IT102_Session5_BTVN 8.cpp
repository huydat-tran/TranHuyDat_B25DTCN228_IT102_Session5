#include <stdio.h>

int main(){
	float m3,Total;
	
	
	float PRICE_LEVEL_1 = 6.000, PRICE_LEVEL_2 = 7.000, PRICE_LEVEL_3 = 8.500, PRICE_LEVEL_4 = 10.000;
	printf("Nhap vao so met khoi nuoc  tieu thu trong thang: ");
	scanf("%f",&m3);
	
if(m3 <= 10){
	Total = m3 * PRICE_LEVEL_1 ;
}else if(m3 <=20){
	Total = 10 * PRICE_LEVEL_1 + (m3 - 10) * PRICE_LEVEL_2;
	
}else if(m3 <= 30){
	Total = 10 * PRICE_LEVEL_1 + 10 * PRICE_LEVEL_2 + (m3 - 20) * PRICE_LEVEL_3;
	
}else{
	Total = 10 * PRICE_LEVEL_1 + 10 * PRICE_LEVEL_2 + 10 * PRICE_LEVEL_3 + (m3 - 30) * PRICE_LEVEL_4;
	
} printf("TOng so tien cua ban la: %.4f",Total);


}
