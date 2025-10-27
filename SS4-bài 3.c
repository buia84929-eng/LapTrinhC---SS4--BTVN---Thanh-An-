#include<stdio.h>
int main(){
	int a;
	printf("moi ban nhap so");
	scanf("%d",&a);
	if(a%3==0&&a%5==0){
		printf("%d la so vua chia het cho 3 va 5 \n",a);
		}else if (a%3==0){
		printf("%d la so chia het cho 3");
		}else if (a%5==0){
		printf("%d la so chia het cho 5");
		}
	return 0;
	}
