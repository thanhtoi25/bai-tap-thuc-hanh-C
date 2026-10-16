#include<stdio.h>

int main()
{	int t;
	scanf("%d",&t);
	switch(t){
		case 1: case 3: case 5: case 7: case 8: case 10: case 12:
			printf("31 ngay");
			break;
		case 2:
			printf("29 ngay");
			break;
		default:
			printf("30 ngay");
	}
}
