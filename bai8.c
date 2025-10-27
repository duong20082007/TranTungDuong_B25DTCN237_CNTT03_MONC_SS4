#include <stdio.h>
int main (){
	int a,b,c;
	
	printf("Nhap ba canh tam giac: ");
	scanf("%d %d %d",&a,&b,&c);
	
	if(a>0 && b>0 && c>0 && a+b>c && a+c>b && b+c>a){
		printf("La ba canh cua tam giac ");	
	} else {
		printf("Khong la ba canh cua tam giac");
	}
	return 0;
}
