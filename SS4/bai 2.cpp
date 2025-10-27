#include<stdio.h>
int main(){
	int a;
	printf("Ban hay nhap vao mot so nguyen:");
	scanf("%d",&a);
	
	if(a%2==0){
		printf("So vua nhap la so chan");
	}else{
		printf("So vua nhap la so le");
	}
	
	return 0;
}
