#include <stdio.h>
#include <stdlib.h>
void menu_goster();
void dolu_kare(int n);
void bos_kare(int n);
void dik_ucgen(int n);
int main(){
	int secim;
	
	while(1){
menu_goster();
printf("Seciminiz: \n");
		scanf("%d" , &secim);
		
		if(secim==0){
			printf("Programdan cikiliyor...\n");
			break;
		}
		int boyut;
		printf("Seklin boyutunu giriniz:\n");
		scanf("%d" , &boyut);
		switch(secim){
			case 1:
				dolu_kare(boyut);
				break;
			case 2:
				bos_kare(boyut);
				break;
			case 3:
				dik_ucgen(boyut);
				break;
			default:
				printf("Gecersiz secim\n");
		}
	}
	return 0;
}
void menu_goster(){
	printf("---Sekil cizimi---\n");
	printf("1-Dolu kare cizimi\n");
	printf("2-Bos kare cizimi\n");
	printf("3-Dik ucgen cizimi\n");
	printf("0-Cikis\n");
}
void dolu_kare(int n){
	int i,j;
	for(i=0; i<n; i++){
		for(j=0; j<n; j++){
			printf("* ");
		}
		printf("\n");
	}
	
}
void bos_kare(int n){
	int i, j;
	for(i=0; i<n; i++){
		for(j=0; j<n; j++){
			if(i==0 || i==n-1 || j==0 || j==n-1){
				printf("* ");
			}
			else{
				printf(" ");
			}
		}
			printf("\n");
	}
	
}
void dik_ucgen(int n){
	int i,j;
	for(i=0; i<n; i++){
		for(j=0; j<=i; j++){
			printf("* ");
		}
		printf("\n");
	}
}