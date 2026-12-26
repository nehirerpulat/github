#include <stdio.h>
#include <stdlib.h>
int main(){
	int notlar[3];
	int i, toplam=0, gecen=0, kalan=0;
	float ortalama;
	for(i=0; i<3; i++){
		printf("%d. ogrencinin notu:" , i);
		scanf("%d" , &notlar[i]);
		toplam=toplam+notlar[i];
		
	}
	printf("---SİNİF RAPORU---\n");
	ortalama=toplam/3.0;
	printf("Sinif ortalamasi: %f\n" , ortalama);
	for(i=0; i<3; i++){
	
	if(notlar[i]>=50 && notlar[i]>ortalama){
		printf("%d. ogrenci (%d) ->GECTİ(BASARİLİ)\n", i, notlar[i]);
		gecen++;
	}
	else if(notlar[i]>=50){
		printf("%d. ogrenci (%d) ->GECTİ\n", i, notlar[i]);
		gecen++;
	}
	else{
		printf("%d. ogrenci (%d) ->KALDİ\n", i, notlar[i]);
		kalan++;
	}
}
printf("Gecen sayisi: %d\n" , gecen);
printf("Kalan sayisi: %d\n" , kalan);
printf("Tersten notlar: \n");
for(i=2; i>=0; i--){
	printf("%d " , notlar[i]);
}
printf("\n");
return 0;
	}