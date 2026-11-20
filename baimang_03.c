#include<stdio.h>
#define max 30
int main(){
	int a[max], n, luu[30], z=0;
	int emty = 0, x;
	while(n > 100 || n<=0 ){
		printf("nhap n: ");
		scanf("%d", &n);
	}
	for(int i= 0; i <n ; i++){
		scanf("%d", &a[i]);
	}
	for(int i= 0; i <n ; i++){
		printf("%d  ",a[i]);
	}
	printf("\n nhap x:");
	scanf(" %d", &x);
	
	for(int i= 0; i <n ; i++){
		if(a[i] == x){
			luu[z] = i;
			z++;
		}
	}
	printf(" %d",z);
	printf("\n cac vi tri cua %d la %d", x, luu[0]);
	
	if(z != 0){
		printf("\n mang ton tai gia tri %d tai ",x);
		for(int i= 0; i < z ; i++){
			printf("%d ", luu[i]);
	}
	}else printf("\n mang khong ton tai gia tri %d",x);

}
