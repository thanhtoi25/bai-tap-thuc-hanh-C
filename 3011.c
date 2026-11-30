#include<stdio.h>
void xuatmang(int a[], int n);
void le(int a[], int n);
void chan(int a[], int n);
void vitri0(int a[], int n);
int ktsnt(int n);
void nt(int a[], int n);
void demam(int a[], int n);
void demSNT(int a[], int n);
void demSoChiaHet5(int a[], int n);
void demUSX( int n);
void demX(int a[], int n, int x);
int main(){
    int n =7, x = 10;
    int a[] = {1,-2,3,-4,5,6,10};
    xuatmang(a,n);
    le(a,n);
    chan(a,n);
    vitri0(a,n);
    nt(a,n);
    demam(a, n);
    demSNT(a, n);
    demSoChiaHet5(a, n);
    demUSX( x );
    demX(a, n, x);
}
void xuatmang(int a[], int n){
    for(int i=0; i< n; i++){
        printf("%5d", a[i]);
    }
}
void le(int a[], int n){
    printf("\n Cac so le la: ");
    for(int i=0; i< n; i++){
        if(a[i]%2 != 0)
            printf("%5d", a[i]);
        }
}
void chan(int a[], int n){
    printf("\n Cac so chia het cho 2 la:");
    for(int i=0; i< n; i++){
        if(a[i]%2 == 0)
            printf("%5d", a[i]);
}}
void vitri0(int a[], int n){
    printf("\n Vi tri so 0 trong mang la: ");
    for(int i=0; i< n; i++){
        if(a[i] == 0)
            printf("%5d", i+1);
    }
}
int ktsnt(int n){
    if(n <= 1 ) return 0;
    for(int i = 2; i <= n/2; i++){
        if(n%i == 0)
            return 0;
    }
    return 1;
}
void nt(int a[], int n){
    printf("\n Cac so nguyen to la:");
    for(int i=0; i< n; i++){
        if(ktsnt(a[i]))
            printf("%5d", a[i]);
    }
}
void demam(int a[], int n){
    int c =0;
    for(int i=0; i< n; i++){
        if(a[i] < 0)
            c++;
    }
    printf("\n mang co %d so am",c);
}
void demSNT(int a[], int n){
    int c =0;
    for(int i=0; i< n; i++){
        if(ktsnt(a[i]))
            c++;
    }
    printf("\n mang co %d so nguyen to",c);
}
void demSoChiaHet5(int a[], int n){
    int c =0;
    for(int i=0; i< n; i++){
        if(a[i] % 5 == 0)
            c++;
    }
    printf("\n mang co %d so chia het cho 5",c);
}
void demUSX( int n){
    int c =2;
    for(int i= 2; i <= n/2; i++){
        if(n % i == 0)
            c++;
    }
    printf("\n %d co %d uoc so",n, c );
}
void demX(int a[], int n, int x){
    int c =0;
    for(int i= 2; i < n; i++){
        if(a[i] == x)
            c++;
    }
    printf("\n %d xuat hien %d lan trong mang ", x, c  );
}
