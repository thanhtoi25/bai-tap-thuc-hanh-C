#include<stdio.h>

int giai(int c){
	if(c == 1 ) {
		return 1;
	} else
//	printf("%d",n);
		return (c * giai(c-1));
}
int main(){
	int n;
	scanf("%d",&n);
	int s = giai(n);
	printf("%d ", s);
}
