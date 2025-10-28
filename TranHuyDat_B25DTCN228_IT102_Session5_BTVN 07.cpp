#include<stdio.h>

int main(){
	char ch;

	printf("Nhap vao 1 ki ty bat ki: ");
	scanf("%c",&ch);
	
	
	if(ch >= 'a' && ch<='z'){
		printf("Chu cai sau khi da chuyen la: %c\n",ch - 32	);
	}else if(ch >= 'A' && ch<='Z'){
		printf("Chu cai sau khi da chuyen la: %c\n",ch + 32);
		
	}else{
		printf("Ko phai chu cai");
	}
	
	
	
	
	return 0;
}
