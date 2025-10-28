#include<stdio.h>

int main(){
	float IDSalary,Staff,TeamLeader,Manager,Thuong,Salary;
	float PRICE_LEVEL_1 = 500000, PRICE_LEVEL_2 = 1000000, PRICE_LEVEL_3 = 2000000;
	int isValid = 1;
	int Day,Role;
	printf("Nhap he so luong: ");
	scanf("%f",&IDSalary);
	printf("Nhap so ngay cong vao: ");
	scanf("%d",&Day);
	printf("Nhap chuc vu (1: Nhan vien, 2: To truong, 3: Quan ly): ");
	scanf("%d",&Role);
	
	if(Day < 26){
		Thuong = 0;
	}else {
		Thuong = (Day - 26) * 200000;
	}
	
	if(Day > 31){
		isValid = 0;
		}else {
			switch(Role){
				case 1:
					Salary = Day * 160000 * IDSalary + PRICE_LEVEL_1 + Thuong;
					break;
				
				case 2:
					Salary = Day * 160000 * IDSalary + PRICE_LEVEL_2 + Thuong;
					break;
				case 3:
					Salary = Day * 160000 * IDSalary + PRICE_LEVEL_3 + Thuong;
				
				
			}
		}
	if(isValid == 0){
		printf("So ngay cong khong hop le");
	}else {
		printf("Luong cua ban la: %.2f",Salary);
	}
	return 0;
	
	}
