#include <stdio.h>
#include <stdlib.h>
void dizi_yaz(float x[] , int n);
int main(){
	float dizi[3]={8.471, 3.683, 9.107};
	dizi_yaz(dizi, 3);
	return 0;
}
void dizi_yaz(float x[] , int n){
	int i;
	for(i=0; i<n; i++)
	printf("%.2f \n" , x[i]);
	printf("\n");
}