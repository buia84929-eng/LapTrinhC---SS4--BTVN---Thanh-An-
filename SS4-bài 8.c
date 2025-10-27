#include <stdio.h>
int main(){
	int a, b , c;
	printf("nhap canh a vao day :");
	scanf ("%d",&a);
	printf("nhap canh b vao day :");
	scanf ("%d",&b);
	printf("nhap canh c vao day :");
	scanf ("%d",&c);
	if (a > 0 && b > 0 && c > 00 && a + b > c && a + c > b && b + c > a){
		printf (" la canh cua tam giac");
	} else {
		printf (" khong la canh cua tam giac");
	}
	return 0;
}
