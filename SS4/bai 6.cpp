#include <stdio.h>
int main(){
	int socu, somoi, sotieuthu, sotien;
	
	
	printf("Nhap vao chi so cu: ");
	scanf("%d",&socu);
	printf("Nhap vao chi so moi: ");
	scanf("%d",&somoi);
	
	sotieuthu= somoi - socu;
	
	if(sotieuthu<0){
		printf("So dien khong the am");
		
	}
	if(sotieuthu<50 && sotieuthu>0){
		sotien = sotieuthu * 10000;
		printf("So dien tieu thu: %d kWh",sotieuthu);
	    printf("\nSo tien dien phai tra: %d VND",sotien);
	}else if (sotieuthu<100 &&sotieuthu>0){
 	    sotien = sotieuthu * 15000;
 	    printf("So dien tieu thu: %d kWh",sotieuthu);
	    printf("\nSo tien dien phai tra: %d VND",sotien);
	}else if (sotieuthu<150 && sotieuthu>0){
 	    sotien = sotieuthu * 20000;
 	    printf("So dien tieu thu: %d kWh",sotieuthu);
	    printf("\nSo tien dien phai tra: %d VND",sotien);
	}else if (sotieuthu<200 && sotieuthu>0){
 	    sotien = sotieuthu * 25000;
 	    printf("So dien tieu thu: %d kWh",sotieuthu);
	    printf("\nSo tien dien phai tra: %d VND",sotien);
	}else if(sotieuthu>0){
 	    sotien = sotieuthu * 30000;
 	    printf("So dien tieu thu: %d kWh",sotieuthu);
	    printf("\nSo tien dien phai tra: %d VND",sotien);
	}

	
	
	return 0;
}
