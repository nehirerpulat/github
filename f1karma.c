#include <stdio.h>
int main(){
	int secim, yakit=100, tur=0, sure, cikis=0, pitsayisi=0, eniyitur=999;
	while(1){
		printf("1-Yeni tur süresi gir\n");
		printf("2-Pit stop yap(Yakit ihtimali)\n");
		printf("3-Anlık arac durumunu gor\n");
		printf("4-Yarisi bitir\n");
		printf("Seciminizi yapiniz:\n");
		scanf("%d" , &secim);
		switch(secim){
			case 1:
				if(yakit<15){
					printf("Yetersiz yakit önce pit-stop yapmalisiniz\n");
					continue;
				}
				printf("Tur suresini saniye olarak giriniz:\n");
				scanf("%d" , &sure);
				if(sure<=0 || sure>110){
					printf("Gecersiz veya sari bayrak turu, dereceye eklenmedi!\n");
					continue;
				}
				tur++;
				yakit-=15;
				if(sure<eniyitur){
					eniyitur=sure;
					printf("Yeni en hizli tur: %d sn! (Kalan yakit: %d lt)\n" , sure ,yakit);
				}
				else{
					printf("Tur kaydedildi: %d sn! (Kalan yakit: %d lt)\n" , sure ,yakit);
				}
				if(yakit==0){
					printf("Yakit tamamen bitti  DİKKAT! arac pistte kaldi\n");
					cikis=1;
					break;
				}
				break;
			case 2:
			if(yakit==100){
				printf("DEPO TAM DOLU! pistte girmeye gerek yok\n");
			}
			else{
				yakit=100;
				pitsayisi++;
				printf("Pit stop tamamlandi Yakit tam dolduruldu\n");
			}
			break;
			case 3:
			printf("---ANLIK DURUM---");
			printf("Kalan yakit: %d lt\n" , yakit);
			printf("Atilan tur: %d tur\n" , tur);
			if(tur>0){
				printf("En iyi tur %d sn\n" , eniyitur);
			}
			else{
				printf("Henüz gecerli tur yok\n");
			}
			break;
			case 4:
			printf("Yaris sona erdi veriler kaydediliyor!\n");
			cikis=1;
			break;
			default: 
			printf("Hatali komut 1-4 arasi secim yapiniz!\n");
		}
		if(cikis==1){
			break;
		}
		
	}
	printf("---Yaris sonu raporu---\n");
	printf("Toplam gecerli tur: %d\n" , tur);
	printf("Toplam pit-stop: %d\n" , pitsayisi);
	if(tur>0){
		printf("En hizli tur : %d sn\n" , eniyitur);
	}
	else{
		printf("En hizli tur kaydedilmedi");
	}
	return 0;
}
