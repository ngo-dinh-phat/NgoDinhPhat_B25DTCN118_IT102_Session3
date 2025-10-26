#include <stdio.h>
int main(){
	int n;
	int a, b, c, d;
	int S;
	printf(" Nhap so nguyen co 4 chu so");
	scanf(" %d", &n);
	a = n / 1000;
	b = (n%1000) / 100;
	c = (n%100) / 10;
	d = n% 10;
	S = a + b + c + d;
	printf(" Tong 4 chu so là : %d", S);
	return 0;
}
	
