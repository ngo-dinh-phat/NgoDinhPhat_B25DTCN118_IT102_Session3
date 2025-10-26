#include <stdio.h>
int main(){
	int n;
	int a, b, c, d;
	int songhichdao;
	printf(" Nhap so nguyen co 4 chu so");
	scanf(" %d", &n);
	a = n / 1000;
	b = (n%1000) / 100;
	c = (n%100) / 10;
	d = n% 10;
	songhichdao = d * 1000 + c * 100 + b * 10 + a;
	printf(" so nghich dao la : %d", songhichdao);
	return 0;
}
