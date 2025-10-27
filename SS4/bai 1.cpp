#include<stdio.h>
int main(){
	int a;
	printf("Ban hay nhap vao mot so nguyen:");
	scanf("%d",&a);
	
	if(a>0){
		printf("So vua nhap la so duong");
	}else if(a<0){
		printf("So vua nhap la so am");
	}else{
		printf("So 0 khong phai so duong cung khong phai so am");
	}
	
	
	
	return 0;
}
