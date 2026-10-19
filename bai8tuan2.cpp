#include<stdio.h>

int kt(int c){
	for(int i = 2; i <= (c/2);i++){
		if((c % i) == 0){
			return 0;
		}
	} return 1;
}
int main(){
	int n;
	scanf("%d",&n);
	if(kt(n) == 1){
		printf("snt");
	} else printf("khong phai");
}
