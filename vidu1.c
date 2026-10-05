#include<stdio.h>

int main(){

	int a;
	float c;
	char ch, hoten[30];	
	scanf("%d",&a);
	scanf("%f",&c);
	fflush(stdin);
	scanf("%c",&ch);
		
	fflush(stdin);
	gets(hoten);

	printf("%d\t%1.f\t%c\t%s\t", a, c, ch, hoten);
}
