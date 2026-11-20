#include<stdio.h>
#define max 100
int main(){
	int a[max], n, sum =0, cd=0, am = 0, c0 = 0;
	while(n > 100 || n<=0 ){
		printf("nhap n: ");
		scanf("%d", &n);
	}
	for(int i= 0; i <n ; i++){
		scanf("%d", &a[i]);
		sum = sum + a[i];
		if(a[i] > 0){
			cd++;
		};
		if(a[i] < 0){
			am++;
		};
		if(a[i] == 0){
			c0++;
		};
	}
	printf(" tong n phan tu: %d \n so phan tu duong: %d \n so phan tu am: %d\n so phan tu la so 0: %d", sum, cd, am, c0);
}
