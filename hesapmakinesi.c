#include <stdio.h>
#include <stdlib.h>

void menu_goster();
float toplama(float a, float b);
float carpma(float a, float b);
float bolme(float a, float b);
float cikarma(float a, float b);
int main(){
	float sayi1, sayi2, sonuc;
	int secim;
	while(1){
	menu_goster();
	printf("Seciminizi yapiniz: \n");
	scanf("%d" , &secim);
	if(secim==0){
		printf("Program kapatiliyor...\n");
		break;
	}
	if(secim<1 || secim>4){
		printf("GECERSİZ SECİM\n");
		continue;
	}
	switch(secim){
		case 1:
			printf("İki sayi giriniz: \n");
			scanf("%f %f" , &sayi1 , &sayi2);
			sonuc=toplama(sayi1 , sayi2);
			printf("Sonuc: %.2f\n\n" , sonuc);
			break;
		case 2:
			printf("İki sayi giriniz: \n");
			scanf("%f %f" , &sayi1 , &sayi2);
			sonuc=cikarma(sayi1 , sayi2);
			printf("Sonuc: %.2f\n\n" , sonuc);
			break;
		case 3:
			printf("İki sayi giriniz: \n");
			scanf("%f %f" , &sayi1 , &sayi2);
			if(sayi2!=0){
				sonuc=bolme(sayi1 , sayi2);
			printf("Sonuc: %.2f\n\n" , sonuc);
			}
			else{
				printf("Sayi 0 a bölünemez \n\n");
			}
			break;
		case 4:
		printf("İki sayi giriniz: \n");
			scanf("%f %f" , &sayi1 , &sayi2);
			sonuc=carpma(sayi1 , sayi2);
			printf("Sonuc: %.2f\n\n" , sonuc);
			break;
			default:
			printf("Gecersiz secim\n\n");	
	}
	
		
}
return 0;
}
void menu_goster(){
	printf("------------------------\n");
	printf("---Bilimsel hesap makinesi---\n");
	printf("1-Toplama\n");
	printf("2-Cikarma\n");
	printf("3-Bolme\n");
	printf("4-Carpma\n");
	printf("0-Cikis\n");
}
float toplama(float a, float b){
	return a+b;
}
float cikarma(float a, float b){
	return a-b;
}
float bolme(float a, float b){
	return a/b;
}
float carpma(float a, float b){
	return a*b;
}

