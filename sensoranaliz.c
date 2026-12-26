#include <stdio.h>
#include <stdlib.h>
int main(){
	int olcumler[8];
	int i, maxdeger, mindeger, toplam=0, sayac=0;
	float ortsicaklik;
	for(i=0; i<8; i++){
		printf("%d. saat sicaklik:" , i);
		scanf("%d" , &olcumler[i]);
		toplam=toplam+olcumler[i];
	} 
	printf("---ANALİZ RAPORU---\n");
	ortsicaklik=toplam/8.0;
	printf("Ortlama sicaklik=%.2f\n" , ortsicaklik);
	maxdeger=olcumler[0];
	mindeger=olcumler[0];
	for(i=1; i<8; i++){
		if(olcumler[i]>maxdeger){
			maxdeger=olcumler[i];
		}
		if(olcumler[i]<mindeger){
			mindeger=olcumler[i];
		}
	
	}
		printf("EN YUKSEK SİCAKLİK: %d\n", maxdeger);
		printf("EN DUSUK SİCAKLİK: %d\n", mindeger);
		for(i=0; i<8; i++){
			if(olcumler[i]>ortsicaklik)
			sayac++;
		}
		printf("Ortalama ustu olcum sayisi: %d adet\n" , sayac);
		return 0;
	}