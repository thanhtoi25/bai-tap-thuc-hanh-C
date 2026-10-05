#include<stdio.h>
typedef struct SINHVIEN
{
	char ID[9], name[30], classs[9], major[30];
}SV;

int main(){
	SV *a, p;
	a = &p;
//	fflush(stdin);
	gets(a -> name);
	
	fflush(stdin);
	scanf("%s", a -> ID);

	fflush(stdin);	
	gets(a -> classs);
	
	fflush(stdin);
	gets(a -> major);
	
	printf("Ho va ten: %s\nMSSV: %s\nLop: %s\nNganh: %s\n", a -> name, a -> ID, a -> classs, a-> major);
}
