#include<stdio.h>

int nhapmang(int a[], int n){
    for(int i=0; i< n; i++){
        scanf("%d", &a[i]);
}
}
int xuatmang(int a[], int n){
    for(int i=0; i< n; i++){
        printf("%5d", a[i]);
}
}
int le(int a[], int n){
    printf("\n Cac so le la: ");
    for(int i=0; i< n; i++){
        if(a[i]%2 != 0)
            printf("%5d", a[i]);
}}
int chan(int a[], int n){
    printf("\n Cac so chia het cho 2 la:");
    for(int i=0; i< n; i++){
        if(a[i]%2 == 0)
            printf("%5d", a[i]);
}}
int vitri0(int a[], int n){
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
int nt(int a[], int n){
    printf("\n Cac so nguyen to la:");
    for(int i=0; i< n; i++){
        if(ktsnt(a[i]))
            printf("%5d", a[i]);
}
}
int main(){
    int n;
    int a[50];
    scanf("%d", &n);
    nhapmang(a,n);
    xuatmang(a,n);
    le(a,n);
    chan(a,n);
    vitri0(a,n);
    nt(a,n);
}
