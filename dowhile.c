#include <stdio.h>
#include <stdlib.h>
int main() {
 int sarj, gerekendolum, ucret, yeniarac, aracsayac=0, toplamkazanc=0;
 do{
 	do{
 		printf("Aracin mevcut sarj yuzdesini giriniz (0-99): \n");
 		scanf("%d" , &sarj);
 	if(sarj<0 || sarj>99){
 		printf("Hatali deger girdiniz! 0 ile 99 arasi deger giriniz!\n");
	 }	
 	
	 }
 	while(sarj<0 || sarj>99);
 	aracsayac++;
 	gerekendolum=100-sarj;
 	if(sarj<20){
 		printf("HİZLİ SARJ AKTİF EDİLDİ\n");
 		ucret=gerekendolum*10;
	 }
	else {
		printf("STANDART SARJ AKTİF EDİLDİ\n");
		ucret=gerekendolum*7;
	}
 	printf("DOLUM TAMAMLANDİ (%100) odenmesi gereken tutar: %d TL\n" , ucret);
 	toplamkazanc+=ucret;
 	printf("Sirada baska arac varmi (1:Evet , 2:Hayir)\n");
 	scanf("%d" , &yeniarac);
 }
 while(yeniarac==1);
 printf("---GÜN SONU RAPORU---\n");
 printf("Sarj edilen toplam arac: %d\n" , aracsayac);
 printf("Toplam kazanc: %d\n" , toplamkazanc);
	return 0;
}