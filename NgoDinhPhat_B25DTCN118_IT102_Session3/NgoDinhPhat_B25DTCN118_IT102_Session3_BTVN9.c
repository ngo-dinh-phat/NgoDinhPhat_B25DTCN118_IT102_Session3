#include <stdio.h>
int main(){
	int n;
	int A;
	printf(" Nhap so n (>1)");
	scanf(" %d", &n);
	A = (1 / (n-1) * n) + (1 / n * (n + 1)) + (1 / (n + 1) * (n + 2));
	printf (" gia tri A la: %d",A);
	return 0;
}

