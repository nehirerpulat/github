#include <stdio.h>
#include <stdlib.h>
int main() {
 int secim,  toplamtutar=0, kahvesayac=0, caysayac=0, tatlisayac=0;
 printf("Urun seciniz:(1:Kahve-80TL, 2:Cay-30TL, 3:Tatli-120TL)\n");
 scanf("%d" , &secim);
 while(secim!=0){
 	
 	if(secim==1){
 		toplamtutar+=80;
 	kahvesayac++;
	 printf("Kahve eklendi\n");	
	 }
 	else if(secim==2){
 		toplamtutar+=30;
 		caysayac++;
 		printf("Cay eklendi\n");
	 }
	 else if(secim==3){

	 toplamtutar+=120;
	 tatlisayac++;
	 printf("Tatli eklendi\n");
}
else{
	printf("GECERSİZ SECİM\n");
}
printf("Urun seciniz:(1:Kahve-80TL, 2:Cay-30TL, 3:Tatli-120TL)\n");
 scanf("%d" , &secim);
 }
 printf("---ADİSYON OZETİ---\n");
 printf("Kahve adedi: %d\n" , kahvesayac);
 printf("Cay adedi: %d\n" , caysayac);
 printf("Tatli adedi: %d\n" , tatlisayac);
 printf("Toplam odenecek tutar: %d\n" , toplamtutar);
 
	return 0;
}