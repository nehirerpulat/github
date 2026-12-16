#include <stdio.h>
int main(){
	int adim=1, sicaklik;
	while(adim<=10){
		printf("%d Olcum - Motor sicakligini giriniz:\n" , adim);
		printf("Sicaklik degerini giriniz:\n");
		scanf("%d" , &sicaklik);
		if(sicaklik>90){
			printf("Sicaklik 90 dereceyi asti motor durduruldu\n");
			break;
		}
		else{
			printf("Sicaklik normal derece (%d derece).\n", sicaklik);
			adim++;
		}
	}
	printf("Kontrol süreci sona erdi\n");
	return 0;
}