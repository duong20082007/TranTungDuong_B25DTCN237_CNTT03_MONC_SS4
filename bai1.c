#include <stdio.h>
int main (){
	int n;
	printf("Nhap vao so nguyen: ");
	scanf("%d",&n);
	
	if(n>0) {
		printf("So vua nhap la so duong ");
	} else {
		printf("So vua nhap la so am ");
	}
	
	return 0; 
}

