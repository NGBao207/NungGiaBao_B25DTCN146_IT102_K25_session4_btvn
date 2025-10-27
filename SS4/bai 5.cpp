#include <stdio.h>
int main(){
	int a,b,c;
	
	printf("Nhap vao 3 so nguyen ");
	printf("\nSo thu nhat: ");
	scanf("%d",&a);
	printf("So thu hai: ");
	scanf("%d",&b);
	printf("So thu ba: ");
	scanf("%d",&c);
	
	if(c>a && b>c ){
		printf("So thu 3 nam trong khoang giua so 1 va so 2");
	}else{
		printf("So thu 3 khong nam trong khoang giua so 1 va so 2");
	}
	
	return 0;
}
