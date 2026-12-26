#include <stdio.h>
#include <stdlib.h>
int main(){
	int dizi[10]={4, 11, 18, 25, 33, 42, 56, 68, 79, 91};
	int aranansayi, i, dogrusaladim=0;
	printf("Aranacak sayiyi giriniz: ");
	scanf("%d" , &aranansayi);
	printf("---DOGRUSAL ARAMA---\n");
	for(i=0; i<10; i++){
		dogrusaladim++;
		if(dizi[i]==aranansayi){
			printf("%d sayisi %d. indiste bulundu(%d adimda)\n" , aranansayi, i , dogrusaladim);
			break;
		}
	}
	printf("---IKILI ARAMA---\n");
		int baslangic=0, son=9, ikiliadim=0, bulunan=0, orta;
		while(baslangic<=son){
		ikiliadim++;
		orta=(baslangic+son)/2;
		
		if(dizi[orta]==aranansayi){
			printf("%d sayisi %d. indiste bulundu(%d adimda)\n" , aranansayi, orta , ikiliadim);
			bulunan=1;
			break;
		}
		else if(dizi[orta]<aranansayi){
			baslangic=orta+1;
		}
		else{
			son=orta-1;
		}
	}
	if(bulunan==0){
		printf("Sayi dizide yok\n");
	}
return 0;
	}
	