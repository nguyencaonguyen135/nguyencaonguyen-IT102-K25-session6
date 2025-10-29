#include <stdio.h>
int main(){
	int N, i; 
	
	do{
		printf("Nhap vao 1 so nguyen duong (1-10): ");
		scanf("%d", &N);
		
		if(N < 1 || N > 10){
			printf("\nLoi sai dinh dang, vui long nhap lai");
		}
	}
	while(N < 1 || N > 10);
	
	printf("\nBang cuu chuong cua %d", N);
	for(i = 1; i <= 10; i++){
		printf("\n%d * %d = %d", N, i, N * i);
	}
	
	return 0;
}

