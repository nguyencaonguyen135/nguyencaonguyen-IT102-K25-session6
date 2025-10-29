#include <stdio.h>
int main(){
	int N, tong, i;
	
	printf("Nhap vao so nguyen duong N: ");
	scanf("%d", &N);
	
	if(N < 0){
		printf("\nSai dinh dang");
	}
	else{
		for(i = 1;i <= N;i++){
			tong += i;
		}
		printf("\nTong cac so tu 1 den N la: %d", tong);
	}

	return 0;
}

