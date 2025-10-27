#include <stdio.h>

int main(){
	int so_1, so_2, so_dien_thang, tien_dien;
    printf("Nhap so dien cu vao day :");
	scanf ("%d",&so_1);
	printf("Nhap so dien moi vao day :");
	scanf ("%d",&so_2);
	so_dien_thang = so_2 - so_1;
	if (so_dien_thang >= 0 && so_dien_thang < 50){
		tien_dien = so_dien_thang * 10000;
	}else if (so_dien_thang >= 50 && so_dien_thang < 100){
		tien_dien = so_dien_thang * 15000;
	}else if (so_dien_thang >= 100 && so_dien_thang < 150){
		tien_dien = so_dien_thang * 20000;
	}else if (so_dien_thang >= 150 && so_dien_thang < 200){
		tien_dien = so_dien_thang * 25000;
	}else{
		tien_dien = so_dien_thang * 30000;
	}
	printf("\nSo dien tieu thu: %d so\n", so_dien_thang);
    printf("Tien dien phai tra: %ld VND", tien_dien);
	return 0;
}

