#include <stdio.h>

int main(){
	float DiemTB;
	printf("Nhap diem trung binh cua ban vao: ");
	scanf("%f",&DiemTB);
	
	if(DiemTB>= 8){
		printf("Hoc luc gioi");
		
	}else if(DiemTB >= 6.5){
		printf("Hoc luc Kha");
		
	}else if(DiemTB >=5){
		printf("Hoc luc trung binh");
		
	}else {
		printf("Hoc luc Yeu");
	}
}
