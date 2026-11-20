#include<stdio.h>
#define max 50
int main(){
	int n, am = 0, c0 = 0;
	float a[max], sum =0;
	while(n > 50 || n <=0 ){
		printf("nhap n: ");
		scanf("%d", &n);
	}
	for(int i= 0; i <n ; i++){
		scanf("%f", &a[i]);
		
		if(a[i] < 0){
			sum = sum + a[i];
			am++;
		};
		if(a[i] == 0){
			c0++;
		};
	}
	printf("tong phan tu am: %.2f\n",sum);
	if(am == n){
		printf("mang toan am\n");
	} else 	printf("mang khong toan am\n");
	if(c0 > 0){
		printf("mang ton tai gia tri 0\n");
	}else 	printf("mang khong ton tai gia tri 0\n");
}
