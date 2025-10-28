#include <stdio.h>

int main(){
	int age;
	const float TICKET = 20000;
	float price;
	int isValid = 1;
	
	printf("Moi ban nhap tuoi cua minh: ");
	scanf("%d",&age);
	
	if(age < 0 || age > 100){
		isValid = 0;
		
	}else if(age < 6){
		price = 0;
		
	}else if(age <= 18){
		price = TICKET * 0.5;
		
	}else if(age <= 60){
		price = TICKET;
		
	}else {
		price = TICKET * 0.7;
	}
	
	if(isValid){
	
	printf("Gia ve xe bus cua ban la: %.1f",price);
}else{
	printf("Loi yeu cau nhap lai");
}
}
	
