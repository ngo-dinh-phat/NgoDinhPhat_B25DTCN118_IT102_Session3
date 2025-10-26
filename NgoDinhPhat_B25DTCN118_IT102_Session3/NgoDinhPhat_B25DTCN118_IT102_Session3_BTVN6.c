#include <stdio.h>
#include <math.h>
int main(){
	float dodaicanhday, chieucao;
	printf(" Nhap do dai canh day");
	scanf(" %f", &dodaicanhday);
	printf(" Nhap chieu cao");
	scanf(" %f", &chieucao);
	float dientich = (dodaicanhday * chieucao) / 2;
	printf(" dien tich tam giac : %.2f", dientich);
	return 0;
}
	
