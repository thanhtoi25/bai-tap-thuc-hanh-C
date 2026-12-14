#include<stdio.h>
#include<stdlib.h>
struct SINH_VIEN {
	char mssv[10], hoten[30], noisinh[50];
	int namsinh, gioitinh;
	float diemso;
};
typedef struct SINH_VIEN SV;
void nhap(SV *a);
void xuat(SV a);
void nhapMang(SV a[], int n);
void xuatMang(SV a[], int n);
int main()
{
	//struct SINH_VIEN a;
	SV *b = NULL;
    int n = 0;

    // Mo file de doc du lieu nhi phan
    FILE *fp1 = fopen("sv.out", "rb");

    if (fp1 != NULL)
    {
        SV temp;

        // Doc tung sinh vien tu file
        while (fread(&temp, sizeof(SV), 1, fp1) == 1)
        {
            SV *p = realloc(b, sizeof(SV) * (n + 1));

            if (p == NULL)
            {
                printf("\nKhong du bo nho!");
                free(b);
                fclose(fp1);
                return 1;
            }

            b = p;
            b[n] = temp;
            n++;
        }

        fclose(fp1);

        // Xuat danh sach sinh vien
        printf("\nSo luong sinh vien: %d\n", n);

        if (n > 0)
        {
            xuatMang(b, n);
        }
        else
        {
            printf("\nFile khong co du lieu!");
        }

        free(b);
    }
    else
    {
        printf("\nLoi mo file!");
    }

    
	return 0;
}
void xuatMang(SV a[], int n)
{
	int i = 0;
	while(i<=n-1)
	{
		xuat(a[i]);
		i++;
	}
}

void nhapMang(SV a[], int n)
{
	int i = 0;
	while(i<=n-1)
	{
		printf("\nNhap sinh vien tai vi tri %d: \n", i);
		nhap(&a[i]);
		i++;
	}
}
void xuat(SV a)
{
	printf("\n%s\t%s\t%s\t%d\t%.1f\t", a.mssv, a.hoten, a.noisinh, a.namsinh, a.diemso);
	if(a.gioitinh==1)
	{
		printf("Nam");
	}
	else
	{
		printf("Nu");
	}
}
void nhap(SV *a)
{
	printf("\nNhap mssv: ");
	fflush(stdin);
	scanf("%s", a->mssv);
	
	printf("\nNhap ho ten: ");
	fflush(stdin);
	gets(a->hoten);
	
	printf("\nNhap noi sinh: ");
	fflush(stdin);
	gets(a->noisinh);
	
	printf("\nNhap nam sinh: ");
	scanf("%d", &a->namsinh);
	
	printf("\nNhap gioi tinh (1: Nam; 2: Nu): ");
	scanf("%d", &a->gioitinh);
	
	printf("\nNhap diem so: ");
	scanf("%f", &a->diemso);
}
