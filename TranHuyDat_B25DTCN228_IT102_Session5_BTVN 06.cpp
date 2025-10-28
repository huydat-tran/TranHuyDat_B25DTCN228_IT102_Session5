#include <stdio.h>
#include <math.h>

int main(){
	float a,b,result;
	char kitu;
	int isValid = 1;
	
	printf("Nhap vao so thuc a: ");
	scanf("%f",&a);
	printf("Nhap vao so thuc b: ");
	scanf("%f",&b);
	
	printf("Nhap vao 1 toan tu");
	scanf(" %c",&kitu);
	
	
	
	
	switch(kitu){
		case '+':
			result = a + b;
			break;
		case '-':
			result = a - b;
			break;
		case '*':
			result = a * b;
			break;
		case '/':
			if(b ==0){
				isValid = 0;
			}else{
			
			result = a / b;}
			break;
		
		default:
			isValid = 0;
	}
	if(isValid){
		printf("ket qua la: %f\n",result);
	}else{
		printf("toan tu khong hop le\n");
	}
}
