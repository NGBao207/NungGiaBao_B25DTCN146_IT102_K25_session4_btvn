#include <stdio.h>
int main() {
    int namsinh, tuoi;
    float diemTB;
    int namhientai = 2025;

    printf("Nhap nam sinh: ");
    scanf("%d", &namsinh);
    printf("Nhap diem trung binh: ");
    scanf("%f", &diemTB);

    if (namsinh <= 1900 || namsinh > namhientai){
        printf("Nam sinh khong hop le\n");
        return 0; 
    }

    tuoi = namhientai - namsinh;
    
    printf("\nThong tin sinh vien:");
    printf("\nNam sinh: %d", namsinh);
    printf("\nTuoi: %d\n", tuoi);
    
    if(tuoi >= 18){
     	printf("Sinh vien da du 18 tuoi\n");
    }else{
	    printf("Sinh vien chua du 18 tuoi\n");
	}
    
    if(diemTB < 5){
    	printf("Hoc luc: Yeu");
    }else if(diemTB < 6.4){
    	printf("Hoc luc: Trung Binh");
    }else if(diemTB < 7.9){
    	printf("Hoc luc: Kha");
    }else if(diemTB >= 8){
    	printf("Hoc luc: Gioi");
    }
    
    
    return 0;
}

