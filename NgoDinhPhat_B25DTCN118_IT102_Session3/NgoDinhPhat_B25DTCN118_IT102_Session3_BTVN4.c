#include <stdio.h>
int main(){
	float diemtoan , diemvan, diemanh;
	float diemtrungbinh ;
	float diemtong ;
	printf(" Nhap diem toan ");
	scanf(" %f", &diemtoan);
	printf(" Nhap diem van ");
	scanf(" %f", &diemvan);
	printf(" Nhap diem anh ");
	scanf(" %f", &diemanh);
	diemtong = diemtoan + diemvan + diemanh;
	diemtrungbinh = diemtong / 3;
	printf(" diem trung binh la : %.2f\n", diemtrungbinh);
	return 0;
}
