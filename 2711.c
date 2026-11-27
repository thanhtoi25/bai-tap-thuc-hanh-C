#include<stdio.h>
void XuatMang(int a[], int n){
	int i = 0;
	for(i; i < n; i++){
		printf("%5d",a[i]);
	}
}
void Tong(int a[], int n){
	int s = 0, i = 0;
	for(i; i < n; i++){
		s = s+ a[i];
	}
	printf("\n%5d",s);
}
void Tongduong(int a[], int n){
	int s = 0, i = 0;
	for(i; i < n; i++){
		if(a[i] > 0)
			s = s+ a[i];
	}
	printf("\n%5d",s);
}
void Tongam(int a[], int n){
	int s = 0, i = 0;
	for(i; i < n; i++){
		if(a[i] < 0)
			s = s+ a[i];
	}
	printf("\n%5d",s);
}
void Tongchan(int a[], int n){
	int s = 0, i = 0;
	for(i; i < n; i++){
		if(a[i] % 2 ==  0)
			s = s+ a[i];
	}
	printf("\n%5d",s);
}
void Tongle(int a[], int n){
	int s = 0, i = 0;
	for(i; i < n; i++){
		if(a[i] % 2 != 0)
			s = s+ a[i];
	}
	printf("\n%5d",s);
}
int ktsnt(int n){
	int i =2;
	if(n ==1) return 0;
	for( i; i <= (n/2);i++){
		if(n% i ==0 ){
			return 0;
		}
	}return 1;
}
void Tongnt(int a[], int n){
	int s = 0, i = 0;
	for(i; i < n; i++){
		if(ktsnt(a[i]))
			s = s+ a[i];
	}
	printf("\n%5d",s);
}
int main(){
	int a[] = {1, 2 , 3, 4, 5, 6, 7, 8, 9};
	int n = 9;
	XuatMang(a, n);
	printf("\ntong: ");
	Tong(a,n);
	printf("\ntong duong: ");
	Tongduong(a,n);
	printf("\ntong am: ");
	Tongam(a,n);
	printf("\ntong chan: ");
	Tongchan(a,n);
	printf("\ntong le: ");
	Tongle(a,n);
	printf("\ntong snt: ");
	Tongnt(a,n);
	return 0;
}
