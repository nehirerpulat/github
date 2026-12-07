#include <stdio.h>
#include <stdlib.h>
int main(){
int a, b, c, n;

printf("a sayisini giriniz: \n");
scanf("%d" , &a);
printf("b sayisini giriniz: \n");
scanf("%d" , &b);
printf("c sayisini giriniz: \n");
scanf("%d" , &c);
n=100*a+10*b+c;
printf("n sayisi: %d\n" , n);
return 0;
}