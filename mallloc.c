#include <stdio.h>
#include <stdlib.h>
int main(){
	int n;
	if(scanf("%d" , &n) !=1 || n<1 || n>100)
	return 1;
	int *p=malloc(n*sizeof(int));
	if(p==NULL) return 1;
	double toplam=0;
    int i;
	for( i=0; i<n; i++){
		if(scanf("%d" , &p[i]) !=1){
			free(p); return 1;
		}
		toplam +=p[i];
	}
	printf("Ortalama = %.2f\n" , toplam/n);
	printf("Toplam = %.2f\n" , toplam);
	free(p);
	return 0;
}