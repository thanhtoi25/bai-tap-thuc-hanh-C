#include<stdio.h>

int main(){
	int n,s = 0,i=0,kq =0;
	scanf("%d",&n);
	int t = n;
	while(t > 0){
		i++;
		s = t % 10;
		t = t /10;
	}
	t = n;
	int j = i;
	for (; j > 0; j--) {
		s = t % 10;
		t = t /10;
		for (int k= 1; k < i; k++){
			s = s *10;
		}
		i--;
		kq = kq + s;
	}

	printf("%d",kq);
}
