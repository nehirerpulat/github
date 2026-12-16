#include <stdio.h>
int main(){
	int veri, toplam=0, gecerlisayac=0;
	while(1){
		printf("Sensor verisini giriniz\n");
		scanf("%d" ,  &veri);
		if(veri==999){
			printf("Acil durdurma sinyali alindi! Sistem kapatiliyor\n");
			break;
		}
		if(veri<=0){
			printf("Hatali sensor verisi(parazit) atlandi\n");
			continue;
		}
		toplam+=veri;
		gecerlisayac++;
		printf("Gecerli veri kaydedildi: %d\n" , veri);
	}
	printf("Toplam %d adet gecerli veri kaydedildi Degerler toplami : %d\n" , gecerlisayac , toplam);
	
	return 0;
}